#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    
    printf("\n==Weather Monitoring System==\n");

    printf("Enter the temperature in Celsius: ");
    // Fixed: Removed %.2f and \n from scanf
    scanf("%f", &celsius); 

    // Using 9.0 and 5.0 ensures clean floating-point math
    fahrenheit = (9.0 * celsius) / 5.0 + 32.0;

    printf("\n== The temperature in Fahrenheit ==\n");
    printf("%.2f\n", fahrenheit);
    
    return 0;
}