#include <stdio.h>

int read_number(void)
{
    int number;
    printf("Enter time in seconds: ");
    scanf("%d", &number);
    return number;
}

int main(void)
{
    int total_seconds;
    total_seconds = read_number();
    int hours = total_seconds / 3600;
    int remaining = total_seconds % 3600;
    int minutes = remaining / 60;
    int seconds = remaining % 60;
    printf("Hours: %d\n", hours);
    printf("Minutes: %d\n", minutes);
    printf("Seconds: %d\n", seconds);
    return 0;
}