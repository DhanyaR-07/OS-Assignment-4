#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();

    if(pid == 0)
    {
        printf("Child process executing ls command\n");
        execl("/bin/ls","ls",NULL);
    }
    else
    {
        wait(NULL);
        printf("Parent process finished\n");
    }

    return 0;
}
