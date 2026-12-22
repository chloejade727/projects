#include <stdio.h>
#include <time.h>
#include <unistd.h>

int main(void)
{
    for (;;) {
        time_t now = time(NULL);
        struct tm *current_time = localtime(&now);

        if (current_time == NULL) {
            fprintf(stderr, "Unable to read the current time.\n");
            return 1;
        }

        printf("\033[H\033[2J%02d : %02d : %02d\n",
               current_time->tm_hour,
               current_time->tm_min,
               current_time->tm_sec);
        fflush(stdout);
        sleep(1);
    }

    return 0;
}