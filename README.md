# Motion-Activated Security Light – Level 2

## Project Overview
This project demonstrates a motion-activated security light using an Arduino Uno and a PIR motion sensor.

The Level 2 version uses **non-blocking code with `millis()`** instead of `delay()`.

## Components Required
- Arduino Uno
- PIR Motion Sensor
- LED
- Resistor
- Connecting wires
- Tinkercad Simulator

## Pin Connections

| Component | Arduino Pin |
|---|---|
| PIR VCC | 5V |
| PIR GND | GND |
| PIR OUT | Digital Pin 2 |
| LED | Digital Pin 13 |

## Working Principle
1. The PIR sensor detects movement.
2. When motion is detected, the LED turns ON.
3. When no motion is detected, the LED turns OFF.
4. The Serial Monitor displays the motion status every second.

## Non-Blocking Timing

This project uses the `millis()` function to manage multiple tasks without stopping the main loop.

| Task | Time Interval |
|---|---:|
| Sensor reading and LED control | 50 ms |
| Serial Monitor output | 1000 ms |

## Why Use Non-Blocking Code?
The `delay()` function pauses program execution. This can prevent other tasks from running during the delay.

Using `millis()` allows the Arduino to perform multiple tasks at different time intervals while keeping the main loop responsive.

## How to Run
1. Open the circuit in Tinkercad.
2. Start the simulation.
3. Trigger the PIR sensor.
4. Observe the LED turning ON and OFF.
5. Check the Serial Monitor for motion status messages.

## Expected Output
- Motion detected → LED ON
- No motion detected → LED OFF
- Serial Monitor updates every 1 second.

## Key Concepts
- Arduino programming
- PIR motion detection
- `millis()` timer
- Non-blocking programming
- Multiple tasks at different intervals

## File
- `MotionSecurityLight.ino` – Arduino source code

## Platform
Tinkercad Circuits
