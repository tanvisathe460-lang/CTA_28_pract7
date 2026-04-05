#include <stdio.h>

int main() {
    int n=3, m=3;
    int alloc[3][3] = {{0,1,0},{2,0,0},{3,0,3}};
    int max[3][3]   = {{7,5,3},{3,2,2},{9,0,4}};
    int avail[3]    = {3,3,2};

    int need[3][3], finish[3]={0}, work[3];
    int i,j,k,count=0;

    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            need[i][j]=max[i][j]-alloc[i][j];

    for(i=0;i<m;i++)
        work[i]=avail[i];

    while(count<n){
        int found=0;
        for(i=0;i<n;i++){
            if(!finish[i]){
                for(j=0;j<m;j++)
                    if(need[i][j]>work[j]) break;

                if(j==m){
                    for(k=0;k<m;k++)
                        work[k]+=alloc[i][k];

                    finish[i]=1;
                    found=1;
                    count++;
                }
            }
        }
        if(!found){
            printf("Deadlock Detected\n");
            return 0;
        }
    }

    printf("No Deadlock (Safe State)\n");
    return 0;
}
