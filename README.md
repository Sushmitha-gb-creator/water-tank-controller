# Water Tank Level Controller (Simulation)

**Problem:** Prevents tank overflow and running dry.

**Parts (simulated in Wokwi):** Arduino Uno, HC-SR04, LED as pump, 220 ohm resistor

**Working:** Measures water distance, calculates level, turns the pump
ON at 30% or below and OFF at 90% or above. Turns it OFF on a sensor fault.

**Improvements:** Buzzer for faults, LCD to show the level, real relay and pump
