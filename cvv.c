#include<stdio.h>
#include<unistd.h>
int main()
{
int pid;
pid = fork();
if(pid==0)
{
printf("id of child process = %d\n",getpid());
printf("id of parent process is = %d\n",getppid());
}
else{
printf("id of parent process = %d\n",getpid());
printf("id of parent of parent process = %d\n",getppid());
}
}
