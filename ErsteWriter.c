#include<stdlib.h>
#include<stdio.h>
#include<sys/types.h>
#include<sys/ipc.h>
#include<sys/shm.h>
#include<sys/stat.h>


int main(int argc, char*argv[])
{
	int segment_id;
	char* sharedMemory;
	int shared_segment_size = 1000;
	segment_id = shmget(IPC_PRIVATE, shared_segment_size,S_IRUSR | S_IWUSR);
	printf("The segment is %d\n....",segment_id);	
        
        sharedMemory = (char*)(shmat(segment_id,NULL,0));
        
         printf("shared memory attached at address %p\n", sharedMemory);
         
        sprintf(sharedMemory, "%s", argv[1]);
        
        shmdt(sharedMemory);
	return 0;
}
