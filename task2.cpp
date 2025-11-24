#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

void task() {
    float x, y;
    char op;
    printf("¬ведите выражение: ");
    scanf("%f%c%f", &x, &op, &y);

    switch (op) {
    case '+':
        printf("= %.2f\n", x + y);
        break;
    case '-':
        printf("= %.2f\n", x - y);
        break;
    case '*':
        printf("= %.2f\n", x * y);
        break;
    case '/':
        if (y != 0)
            printf("= %.2f\n", x / y);
        else
            printf("ƒелить на 0 нельз€\n");
        break;
    }
}

int main() {
    setlocale(LC_CTYPE, "RUS");
    task();
}