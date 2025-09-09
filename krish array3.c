#include<stdio.h>
int main ()
{int i,j,k,temp;
int arr[5];
printf("enter 5 integer:\n");
for(i=0;i<5;i++){
scanf("%d",&arr[i]);}
for(i=0;i<5-1;i++){
for(j=0;j<5-i-1;j++){
if(arr[j]>arr[j+1]){
temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;}
printf("after i=%d,j=%d:\t",i,j);

for(k=0;k<5;k++){
printf("%d",arr[k]);}
printf("\n");}
}
return 0;
}
