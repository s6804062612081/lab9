#include <stdio.h>
//function prototype
void swapValue(int *a, int *b, int *c){
    int A=*a,B=*b,C=*c;
    *b=C;
    *a=B;
    *c=A;
}
void swapArray(int a[], int b[], int size){
    for(int i=0;i<size;i++){
        int c=a[i];
        a[i]=b[i];
        b[i]=c;
    }
}


int main() {
    int a = 1, b = 2, c = 3;
    int arrA[]={1,2},arrB[]={3,4};
    printf("Before swap function: a=%d, b=%d, c=%d\n", a, b, c);
    swapValue(&a,&b,&c);
    printf("After swap function: a=%d, b=%d, c=%d\n", a, b, c);
    swapArray(arrA,arrB,2);
    printf("Array A:");
    for(int i=0;i<2;i++){
        printf("%d ",arrA[i]);
    }
    printf("\nArray B:");
    for(int i=0;i<2;i++){
        printf("%d ",arrB[i]);
    }
}

