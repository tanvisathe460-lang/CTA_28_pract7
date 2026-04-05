#include <stdio.h>

int main() {
    int n=5, m=3;
    int alloc[5][3] = {{0,1,0},{2,0,0},{3,0,2},{2,1,1},{0,0,2}};
    int max[5][3]   = {{7,5,3},{3,2,2},{9,0,2},{2,2,2},{4,3,3}};
    int avail[3]    = {3,3,2};

    int need[5][3], finish[5]={0}, safe[5], work[3];
    int i,j,k,count=0;

    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            need[i][j]=max[i][j]-alloc[i][j];

    for(i=0;i<m;i++)
        work[i]=avail[i];

    while(count<n){
        for(i=0;i<n;i++){
            if(!finish[i]){
                for(j=0;j<m;j++)
                    if(need[i][j]>work[j]) break;

                if(j==m){
                    for(k=0;k<m;k++)
                        work[k]+=alloc[i][k];

                    safe[count++]=i;
                    finish[i]=1;
                }
            }
        }
    }

    printf("Safe Sequence: ");
    for(i=0;i<n;i++)
        printf("P%d ", safe[i]);

    return 0;
}
