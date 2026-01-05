#include<stdio.h>
#include<stdlib.h>

int main(){
    int array[25];
    int i,j,size;
    printf("Enter size of the array need to sort\n");
    scanf("%d",&size);
    printf("Enter individual elements into the array\n");
    for(i=0;i<size;i++){
        scanf("%d",&array[i]);
    }
    printf("sorting is going to perform\n");
    for(i=0;i<size;i++){
        for(j=0;j<size-i-1;j++){
            if(array[j+1]<array[j]){
                int temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    printf("Result after sorting...\n");
    for(i=0;i<size;i++){
        printf("%d\t",array[i]);
    }
    return 0;

    
}