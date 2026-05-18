#include <sys/types.h>
#include <sys/wait.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid;

    /* fork a child process */
    pid = fork();

    if (pid < 0) {
        fprintf(stderr, "Fork Failed\n");
        return 1;
    }
    else if (pid == 0) {

        execlp("/bin/ls", "ls", NULL);

        perror("execlp failed");
        exit(1);
    }
    else {

        wait(NULL);

        printf("Child Complete\n");
    }

    return 0;
}