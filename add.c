#include <stdio.h>

int main() {
    int a, b, sum;

    // Ask the user to enter two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Calculate the sum
    sum = a + b;

    // Print the result
    printf("Sum of %d and %d is %d\n", a, b, sum);

    return 0;
}
