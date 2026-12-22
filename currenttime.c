#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t seconds = time(NULL);

    if (seconds == (time_t)-1) {
        fprintf(stderr, "Unable to read the current time.\n");
        return 1;
    }

    struct tm *current_time = localtime(&seconds);

    if (current_time == NULL) {
        fprintf(stderr, "Unable to convert the current time.\n");
        return 1;
    }

    printf("%02d : %02d : %02d\n",
           current_time->tm_hour,
           current_time->tm_min,
           current_time->tm_sec);

    return 0;
}