#include<stdio.h>
int main(){
    int size,element,found=-1;
    printf("enter the size of the array=");
    scanf("%d",&size);
    int arr[size];
    printf("enter %d elemnts :",size);
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter the elements to search");
    scanf("%d",&element);
    for(int i=0;i<size;i++){
         if(arr[i]==element){
        found=1;
        printf("element %d found at position %d",element,i,i+1);
        break;
      }
    }
    if(!found){
        printf(" element %d found in the array",element);
    }
   
    return(0);

}