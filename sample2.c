#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Calculate the sum
    sum = num1 + num2;

    printf("Sum: %d + %d = %d\n", num1, num2, sum);

    return 0;
}
