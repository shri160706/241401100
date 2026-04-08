#include <stdio.h>

int main(){
	int m,n;
	printf("Enter no of memory blocks:\n");
	scanf("%d",&m);

	int blocksize[m],remainingsize[m];

	printf("Enter size of each block:\n");
	for(int i=0;i<m;i++){
		scanf("%d",&blocksize[i]);
		remainingsize[i]=blocksize[i];
	}
	printf("Enter no of processes:\n");
	scanf("%d",&n);

	int processsize[n];

	printf("Enter size of each process:\n");
	for(int i=0;i<n;i++){
		scanf("%d",&processsize[i]);
	}
	for(int i=0;i<n;i++){
		int allocated = 0;

		for(int j =0;j<m;j++){
			if(remainingsize[j] >= processsize[i]){
				int fragment = remainingsize[j] - processsize[i];

				printf("Process %d of size %d is allocated to Block %d of size %d with Fragment %d\n",i+1,processsize[i],j+1,blocksize[j],fragment);
				remainingsize[j]-=processsize[i];

				allocated=1;
				break;
			}
		}
		if(!allocated){
			printf("Process %d of size %d is not allocated\n",i+1,processsize[i]);
		}
	}
	return 0;
}
