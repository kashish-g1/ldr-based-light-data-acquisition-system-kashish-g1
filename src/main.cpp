#include <Arduino.h>

/**
 * @file main.cpp
 * @brief Embedded Light Detection System using LDR
 * @author Kashish Gupta
 * @date 2026-02-28
 *
 * @details
 * This program reads the analog value from an LDR (Light Dependent Resistor)
 * connected in a voltage divider configuration.
 * The system prints light intensity values to the Serial Monitor
 * and determines whether the environment is bright or dark.
 */


 // TODO 1:
 // Define LDR analog pin (Use A0)
    #define LDR_PIN A0


 // TODO 2:
 // Create variable to store sensor reading
    int ldrValue;


void setup() {

    // TODO 3:
    // Initialize Serial communication (9600 baud rate)
    Serial.begin(9600);


    // TODO 4:
    // Print system initialization message
    Serial.println("LDR Light Detection System Initialized");

}

void loop() {

    // TODO 5:
    // Read analog value from LDR

    // TODO 6:
    // Print raw ADC value

    // TODO 7:
    // Apply threshold logic (Bright / Dark detection)

    // TODO 8:
    // Print brightness status

    // TODO 9:
    // Add delay (500ms or 1 second)
}
