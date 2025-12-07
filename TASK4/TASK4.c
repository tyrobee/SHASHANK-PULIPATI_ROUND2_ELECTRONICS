#include <stdio.h>

int main() {
    int data[] = {29, 31, 28, 30, 32, 27, 29, 33, 30, 26};
    int size = 10;

    int sum = 0;
    int max = data[0];
    int countAbove30 = 0;


    for (int i = 0; i < size; i++) {
        sum += data[i];

      
        if (data[i] > max) {
            max = data[i];
        }

       
        if (data[i] > 30) {
            countAbove30++;
        }
    }

    
    float average = sum / (float)size;

    
    printf("Average Temperature: %.2f\n", average);
    printf("Maximum Temperature: %d\n", max);
    printf("Readings above 30: %d\n", countAbove30);

    return 0;
}
