# Level 2 - Non-Blocking Automatic Light Control

## Project Description
This project controls an LED using an LDR sensor and Arduino UNO without using `delay()` in the main loop.

## Components
- Arduino UNO
- LDR Sensor
- LED
- 10k Ohm Resistor
- 220 Ohm Resistor

## Working Principle
The Arduino reads the LDR sensor every 100 milliseconds and controls the LED based on the light intensity.

The Serial Monitor displays the sensor value every 1000 milliseconds.

## Timing
- Sensor reading: 100 ms
- Serial output: 1000 ms

## Why millis()?
The `millis()` function allows multiple tasks to run at different time intervals without blocking the main loop.

It uses the Arduino timer internally to keep track of elapsed time.

## How to Run
1. Open the code in Arduino IDE or Tinkercad Circuits.
2. Connect the LDR sensor to A0.
3. Connect the LED to digital pin 9.
4. Start the simulation.
5. Observe the LED and Serial Monitor.

## Files
- `automatic_light_nonblocking.ino`
- `README.md`

## Conclusion
This project demonstrates non-blocking programming using millis() and independent task timing.
