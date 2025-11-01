#include <stdio.h>

#define DAYS 7

void inputTemperatures(float temps[], int size);
void sortTemperatures(float temps[], int size);
float calculateAverage(float temps[], int size);

int main() {
    float temperatures[DAYS];

    inputTemperatures(temperatures, DAYS);

    sortTemperatures(temperatures, DAYS);

    printf("Sorted Temperatures:\n");
    for (int i = 0; i < DAYS; i++) {
        printf("%.2f°C ", temperatures[i]); // Corrected the symbol
    }
    printf("\n");

    float average = calculateAverage(temperatures, DAYS);
    float minTemp = temperatures[0];
    float maxTemp = temperatures[DAYS - 1];

    printf("Weather Summary for the Week:\n");
    printf("Average Temperature: %.2f°C\n", average); // Corrected the symbol
    printf("Min Temperature: %.2f°C\n", minTemp); // Corrected the symbol
    printf("Max Temperature: %.2f°C\n", maxTemp); // Corrected the symbol
    return 0;
}

void inputTemperatures(float temps[], int size) {
    printf("Enter temperatures for %d days (in °C):\n", size); // Corrected the symbol
    for (int i = 0; i < size; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &temps[i]);
    }
}

void sortTemperatures(float temps[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (temps[j] > temps[j + 1]) {
                float temp = temps[j];
                temps[j] = temps[j + 1];
                temps[j + 1] = temp;
            }
        }
    }
}

float calculateAverage(float temps[], int size) {
    float sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += temps[i];
    }
    return sum / size;
}
