# Smart Automatic Tap Opening System

An Arduino UNO prototype that runs water only while a hand is detected near the tap, to reduce water wastage in shared spaces.

## Features

- Hands-free operation using an IR sensor
- Pump switched through a relay module
- Pump stops when the hand is removed
- Buzzer alert during prolonged use

## Components

| Component | Function |
|---|---|
| Arduino UNO | Main controller |
| IR sensor | Detects a hand near the tap |
| Relay module | Switches the water pump |
| Buzzer | Alerts during prolonged operation |
| Water pump | Moves water through the tubing |
| Battery supply | Powers the components |
| Breadboard and wires | Connections |
| Tubing and tap assembly | Water path |

## Block Diagram

```
IR Sensor -> Arduino UNO -> Relay Module -> Water Pump -> Water Flow
                  |
                  v
                Buzzer
```

## Pin Connections

| Module pin | Arduino pin |
|---|---|
| IR sensor OUT | D2 |
| Relay IN | D7 |
| Buzzer + | D8 |
| Sensor and relay VCC | 5V |
| All grounds | GND |

Power the pump from its own suitably rated supply through the relay contacts, not from an Arduino pin.

## How to Run

1. Wire the circuit as shown above.
2. Open `smart_automatic_tap.ino` in the Arduino IDE.
3. Select **Board: Arduino Uno** and the correct port.
4. Upload the sketch.
5. Place your hand near the IR sensor.

## Applications

Public washrooms, colleges, hospitals, railway stations, bus terminals and offices.

## Limitations

- The IR sensor may be triggered by nearby objects.
- Water usage is not measured (no flow sensor).
- Leakage detection is not included.
- This is a demonstration model, not ready for a real water supply.

## Future Scope

- Water flow sensor and LCD display
- Leakage monitoring
- Wireless remote monitoring and alerts
- Solenoid valve with a regulated, protected power supply

## Team

- Rithanya Sri K
- Shruthi P
- Illakiya S
- Sapthika Roselin M
- Devi Sre KR

Mini project, KPR Institute of Engineering and Technology, Coimbatore (December 2026).
