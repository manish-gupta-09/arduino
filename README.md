# Smart Room Automation System

An Arduino-based Smart Room Automation System that automatically controls room lighting and door access using sensors and actuators.

## Features

* Automatic room light control using an LDR (Light Dependent Resistor)
* Automatic door opening and closing using an IR obstacle sensor and servo motor
* Relay-controlled light and fan/appliance switching
* Real-time sensor-based automation
* Low-cost and beginner-friendly Arduino project

## Components Used

* Arduino Uno
* 2-Channel Relay Module
* Servo Motor (SG90 or similar)
* IR Obstacle Sensor
* LDR (Light Dependent Resistor)
* 10kΩ Resistor
* Jumper Wires
* Breadboard
* External 5V Supply (recommended for servo)

## Pin Connections

| Component              | Arduino Pin |
| ---------------------- | ----------- |
| Relay IN1 (Light)      | D2          |
| Relay IN2 (Fan)        | D3          |
| IR Obstacle Sensor OUT | D7          |
| Servo Signal           | D9          |
| LDR Output             | A0          |
| VCC                    | 5V          |
| GND                    | GND         |

## Working Principle
## Circuit Diagram 
                            ARDUINO UNO
                    ┌─────────────────┐
                    │                 │
                    │ D2 ──────────── Relay IN1
                    │ D3 ──────────── Relay IN2
                    │ D7 ──────────── IR OUT
                    │ D9 ──────────── Servo Signal
                    │ A0 ──────────── LDR Junction
                    │                 │
                    │ 5V ──────┬─────┬─────┬─────┐
                    │          │     │     │     │
                    │ GND ─────┴─────┴─────┴─────┘
                    └─────────────────┘


      ┌─────────────────┐
      │ 2-CH RELAY      │
      │                 │
      │ VCC ───────── 5V
      │ GND ───────── GND
      │ IN1 ───────── D2
      │ IN2 ───────── D3
      └─────────────────┘


      ┌─────────────────┐
      │ IR OBSTACLE     │
      │ SENSOR          │
      │                 │
      │ VCC ───────── 5V
      │ GND ───────── GND
      │ OUT ───────── D7
      └─────────────────┘


      ┌─────────────────┐
      │ SERVO MOTOR     │
      │                 │
      │ Red   ────── 5V
      │ Brown ────── GND
      │ Orange────── D9
      └─────────────────┘


                 LDR CIRCUIT

                      5V
                       │
                      LDR
                       │
                       ├────────── A0
                       │
                    10kΩ
                       │
                      GND



### Automatic Light Control

The LDR continuously measures ambient light intensity.

* If the room becomes dark, Relay 1 turns ON the light.
* If sufficient light is available, Relay 1 turns OFF the light.

### Automatic Door Control

The IR obstacle sensor detects the presence of a person.

* When a person is detected, the servo motor opens the door.
* After a predefined delay, the servo closes the door automatically.

### Appliance Control

The second relay can be connected to:

* Fan
* Night lamp
* Any low-power appliance


## Arduino Code

Uploaded in another file

Board Settings:

* Board: Arduino Uno
* Processor: ATmega328P
* Baud Rate: 9600

## Folder Structure

Smart-Room-Automation-System/

├── SmartRoomAutomation.ino

├── README.md

├── circuit_diagram.png

└── images/

## Future Improvements

* Bluetooth control using HC-05
* Wi-Fi control using ESP8266 or ESP32
* Mobile app integration
* Voice assistant integration
* IoT dashboard monitoring

## Applications

* Smart Home Automation
* Smart Office Automation
* Smart Classroom Systems
* Automatic Room Lighting
* Door Access Automation

## Author

Manish Gupta

## License

This project is open-source and available for educational and learning purposes.
