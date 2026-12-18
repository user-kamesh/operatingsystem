#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(){
    
    // printf("Hello World!!\n\n");
    int pid=getpid();
    printf("Hello World!!\nMy PID is %d\n",pid);

    exit(0);
} 

// make qemu
// ctrl+x then  A for stop qemu
