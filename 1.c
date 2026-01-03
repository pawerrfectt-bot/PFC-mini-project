#include <stdio.h>

int main()
{
    int totalSeconds;
    int hours, minutes, seconds;

    // Input total seconds
    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    // Calculate hours
    hours = totalSeconds / 3600;

    // Calculate remaining minutes
    minutes = (totalSeconds % 3600) / 60;

    // Calculate remaining seconds
    seconds = totalSeconds % 60;

    // Display formatted time
    printf("Formatted Time (HH:MM:SS): %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}