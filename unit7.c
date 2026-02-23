#include <stdio.h>

/* 1. Function without parameters */
void displayNumber() {
    printf("Number: 100\n");
}

/* 2. Function with parameter (Pass by Value) */
void circleArea(float radius) {
    float area = 3.14159 * radius * radius;
    printf("Area of circle: %.2f\n", area);
}

/* 3. Function returning value */
int isPrime(int n) {
    if (n <= 1)
        return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

/* 4. Pass by reference using pointers */
void calculate(int a, int b, int *sum, int *diff, int *prod) {
    *sum = a + b;
    *diff = a - b;
    *prod = a * b;
}

/* 5. Recursive function for Fibonacci */
int fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

/* 6. Replace negative numbers with 0 */
void replaceNegative(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0)
            arr[i] = 0;
    }
}

int main() {

    /* 1 */
    displayNumber();

    /* 2 */
    circleArea(5);

    /* 3 */
    int num = 7;
    if (isPrime(num))
        printf("%d is Prime\n", num);
    else
        printf("%d is Not Prime\n", num);

    /* 4 */
    int a = 10, b = 5;
    int sum, diff, prod;
    calculate(a, b, &sum, &diff, &prod);
    printf("Sum = %d\nDifference = %d\nProduct = %d\n", sum, diff, prod);

    /* 5 */
    int n = 6;
    printf("Fibonacci of %d = %d\n", n, fibonacci(n));

    /* 6 */
    int arr[6] = {5, -3, 8, -1, 0, -7};

    printf("Before replacing:\n");
    for (int i = 0; i < 6; i++)
        printf("%d ", arr[i]);

    replaceNegative(arr, 6);

    printf("\nAfter replacing:\n");
    for (int i = 0; i < 6; i++)
        printf("%d ", arr[i]);

    return 0;
}