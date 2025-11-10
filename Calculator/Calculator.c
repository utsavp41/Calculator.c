#include <stdio.h>

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);
int mod(int a, int b);

int main()
{
    int choice, num1, num2;

    while (1)
    {
        printf("\nPress 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            printf("Exiting the program... Thank you!\n");
            break;
        }

        printf("Enter the first number: ");
        scanf("%d", &num1);
        printf("Enter the second number: ");
        scanf("%d", &num2);

        switch (choice)
        {
        case 1:
            printf("Addition of %d and %d is %d\n", num1, num2, add(num1, num2));
            break;
        case 2:
            printf("Subtraction of %d and %d is %d\n", num1, num2, subtract(num1, num2));
            break;
        case 3:
            printf("Multiplication of %d and %d is %d\n", num1, num2, multiply(num1, num2));
            break;
        case 4:
            if (num2 == 0)
                printf("Error! Division by zero not allowed.\n");
            else
                printf("Division of %d and %d is %d\n", num1, num2, divide(num1, num2));
            break;
        case 5:
            if (num2 == 0)
                printf("Error! Modulus by zero not allowed.\n");
            else
                printf("Modulus of %d and %d is %d\n", num1, num2, mod(num1, num2));
            break;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    return a / b;
}

int mod(int a, int b)
{
    return a % b;
}
