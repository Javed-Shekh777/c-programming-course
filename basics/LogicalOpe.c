#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;

    printf("Result of AND: %d",  a < 15 && b > 30);  // true && false  => false 

    printf("Result of OR: %d", a < 15 || b > 30);    // true || false => true 

    printf("Result of NOT: %d", !(a < 100));  // 10 < 100 => true => !true => false 

    return 0;
}