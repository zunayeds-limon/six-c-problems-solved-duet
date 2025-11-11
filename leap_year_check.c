#include <stdio.h>

int main() {
    int year;
    printf("Enter a year: \n");
    scanf("%d", &year);
    // Md. Limon Howlader - 2404011
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        printf("%d is a Leap Year", year);
    else
        printf("%d is Not a Leap Year", year);
    // Md. Limon Howlader - 2404011
    return 0;
}

