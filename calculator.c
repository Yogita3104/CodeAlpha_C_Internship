#include <stdio.h>

int main() {
    float num1, num2;
    char operator;

    printf("===== Simple Calculator =====\n");
    
    // Taking first number
    printf("Enter first number: ");
    scanf("%f", &num1);

    // Taking operator
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);   // space before %c is important

    // Taking second number
    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(operator) {
        case '+':
            printf("Result: %.2f\n", num1 + num2);
            break;

        case '-':
            printf("Result: %.2f\n", num1 - num2);
            break;

        case '*':
            printf("Result: %.2f\n", num1 * num2);
            break;

        case '/':
            if(num2 != 0)
                printf("Result: %.2f\n", num1 / num2);
            else
                printf("Error! Division by zero is not allowed.\n");
            break;

        default:
            printf("Invalid operator! Please use +, -, *, or /.\n");
    }

    return 0;
}