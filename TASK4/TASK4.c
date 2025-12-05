#include <stdio.h>

int main() {
    int data[] = {29, 31, 28, 30, 32, 27, 29, 33, 30, 26};
    int size = 10;

    int sum = 0;
    int max = data[0];
    int countAbove30 = 0;

    // Loop through the array
    for (int i = 0; i < size; i++) {
        sum += data[i];

        // Find maximum
        if (data[i] > max) {
            max = data[i];
        }

        // Count readings > 30
        if (data[i] > 30) {
            countAbove30++;
        }
    }

    // Compute average
    float average = sum / (float)size;

    // Output results
    printf("Average Temperature: %.2f\n", average);
    printf("Maximum Temperature: %d\n", max);
    printf("Readings above 30: %d\n", countAbove30);

    return 0;
}
