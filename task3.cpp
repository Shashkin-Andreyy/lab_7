#define _CRT_SECURE_NO_DEPRECATE
#include <iostream>
#include <stdio.h>
#include <locale.h>

int main() 
{
    setlocale(LC_CTYPE, "RUS");
    int num;
    printf("¬ведите значение: ");
    scanf("%d", &num);

    int ostat10 = num % 10;
    int ostat100 = num % 100;

    printf("%d ", num);

    if (ostat10 == 1 && ostat100 != 11) {
        printf("рубль\n");
    }
    else if ((ostat10 >= 2 && ostat10 <= 4) && !(ostat100 >= 12 && ostat100 <= 14)) {
        printf("рубл€\n");
    }
    else {
        printf("рублей\n");
    }
}
