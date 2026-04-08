#include <stdio.h>

int main(){
	int m,n;

	printf("Enter number of memory blocks:\n");
	scanf("%d",&m);

	int blocksize[m],remaining[m];
	printf("Enter size of each block:\n");
	for(int i =0;i<m;i++){
		scanf("%d",&blocksize[i]);
		remaining[i]=blocksize[i];
	}

	printf("Enter no of processes:\n");
	scanf("%d",&n);

	int processsize[n];

	printf("Enter size of each process:\n");
	for(int i =0;i<n;i++){
		scanf("%d",&processsize[i]);
	}
	for(int i =0;i<n;i++){
		int bestindex = -1;

		for(int j=0;j<m;j++){
			
			if(remaining[j] >= processsize[i]){
				if(bestindex == -1 || remaining[j] < remaining[bestindex]){
					bestindex =j;
				}
			}
		}

		if(bestindex != -1){
			int fragment = remaining[bestindex]-processsize[i];

			printf("Process %d of size %d is allocated to block %d with fragment %d\n",i+1,processsize[i],bestindex+1,blocksize[bestindex],fragment);
			remaining[bestindex]-=processsize[i];

		}else{
			printf("process %d of size %d is not allocated\n",i+1,processsize[i]);
		}
	}
        return 0;
	}
