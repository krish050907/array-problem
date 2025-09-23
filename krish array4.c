#include<stdio.h>
int main()
{
int amount,i;

int notes[] = {500,200,100,50,20,10,5,2,1};

int notecount [9]={0};

printf("enter amount");

scanf("%d", &amount);

for(i=0;i<9;i++)

if (amount>=notes[i])
{notecount[i]=amount/notes[i];

amount=amount%notes[i];
}
printf("min. notes need");

for(i=0;i<9;i++)
{
if (notecount[i]>0)

printf("%d notes of %d,", notecount[i], notes[i]);
}
}
