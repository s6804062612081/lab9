#include <stdio.h>

int main() {
    int N;
    printf("Enter N = ");
    scanf("%d",&N);
    int arrA[N],arrB[N];
    printf("Input array A\nEnter %d integers: ",N);
    for(int i=0;i<N;i++){
        scanf("%d",&arrA[i]);
    }
    printf("Input array B\nEnter %d integers: ",N);
    for(int i=0;i<N;i++){
        scanf("%d",&arrB[i]);
    }
    printf("Matrix P\n");
    int arrP[N][N];
    int n=0;
    while(n<N){
        for(int i=0;i<N;i++){
            arrP[n][i] = arrA[n]*arrB[i];
        }
        n+=1;
    }
    n=0;
    while(n<N){
        for(int i=0;i<N;i++){
            printf("%d ",arrP[n][i]);
        }
        printf("\n");
        n+=1;
    }
}

