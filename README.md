Distance Alert (ESP32)

Reads an HC-SR04 ultrasonic sensor every 0.5 s and turns on an LED when an object is closer than 30 cm. Built as a Wokwi simulation.

Wiring diagram
flowchart LR
  US[HC-SR04] -->|ECHO to GPIO18| ESP[ESP32]
  ESP -->|GPIO5 to TRIG| US
  ESP -->|GPIO2| R[220 ohm resistor] --> LED[LED] --> GND[GND]
  
ECHO to GPIO18
GPIO5 to TRIG
GPIO2
HC-SR04
ESP32
220 ohm resistor
LED
GND
Part pin	ESP32 pin
HC-SR04 VCC / GND	5V / GND
HC-SR04 TRIG / ECHO	5 / 18
LED anode (via 220 ohm) / cathode	2 / GND
Run it
Create a new ESP32 project on wokwi.com.
Copy in sketch.ino and diagram.json.
Press play, click the sensor and change the distance.
Decisions
A 0.5 s interval is responsive and keeps the Serial Monitor readable.
On real hardware, ECHO outputs 5 V, so use a voltage divider before GPIO18.
