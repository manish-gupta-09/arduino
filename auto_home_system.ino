#include <Servo.h>

// ---------- Pin Definitions ----------
#define RELAY_LIGHT 2
#define RELAY_FAN   3

#define IR_SENSOR   7
#define SERVO_PIN   9

#define LDR_PIN     A0

// ---------- Objects ----------
Servo doorServo;

// ---------- Settings ----------
const int LIGHT_THRESHOLD = 300;   // Adjust according to your room
const int DOOR_OPEN_ANGLE = 90;
const int DOOR_CLOSED_ANGLE = 0;

bool doorOpen = false;
unsigned long doorOpenTime = 0;
const unsigned long DOOR_DELAY = 3000; // 3 seconds

void setup() {

  Serial.begin(9600);

  // Relay pins
  pinMode(RELAY_LIGHT, OUTPUT);
  pinMode(RELAY_FAN, OUTPUT);

  // IR Sensor
  pinMode(IR_SENSOR, INPUT);

  // Relays OFF initially
  digitalWrite(RELAY_LIGHT, HIGH);
  digitalWrite(RELAY_FAN, HIGH);

  // Servo setup
  doorServo.attach(SERVO_PIN);
  doorServo.write(DOOR_CLOSED_ANGLE);

  Serial.println("Smart Room Automation Started");
}

void loop() {

  // ===================================
  // 1. LDR Based Automatic Light
  // ===================================

  int ldrValue = analogRead(LDR_PIN);

  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  if (ldrValue < LIGHT_THRESHOLD) {
    // Dark environment
    digitalWrite(RELAY_LIGHT, LOW);
  } else {
    // Bright environment
    digitalWrite(RELAY_LIGHT, HIGH);
  }

  // ===================================
  // 2. IR Sensor Based Door Automation
  // ===================================

  int obstacle = digitalRead(IR_SENSOR);

  if (obstacle == LOW && !doorOpen) {

    Serial.println("Person Detected");
    Serial.println("Opening Door");

    doorServo.write(DOOR_OPEN_ANGLE);

    doorOpen = true;
    doorOpenTime = millis();

    // Optional: Turn fan ON when someone enters
    digitalWrite(RELAY_FAN, LOW);
  }

  // Close door after delay

  if (doorOpen && (millis() - doorOpenTime >= DOOR_DELAY)) {

    Serial.println("Closing Door");

    doorServo.write(DOOR_CLOSED_ANGLE);

    doorOpen = false;

    // Optional: Turn fan OFF
    digitalWrite(RELAY_FAN, HIGH);
  }

  delay(100);
}