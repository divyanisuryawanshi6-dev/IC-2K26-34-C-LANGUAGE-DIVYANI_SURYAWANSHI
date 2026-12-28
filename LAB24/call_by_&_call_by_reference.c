//DIVYANI SURYAWANSHI 
#include <stdio.h>

void callByValue(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside call by value: %d %d\n", a, b);
}

void callByReference(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 10, y = 20;

    printf("Before call by value: %d %d\n", x, y);

    callByValue(x, y);

    printf("After call by value: %d %d\n", x, y);

    printf("\nBefore call by reference: %d %d\n", x, y);

    callByReference(&x, &y);

    printf("After call by reference: %d %d\n", x, y);

    return 0;
}
