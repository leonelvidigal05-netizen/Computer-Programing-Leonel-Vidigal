#include<stdio.h>
void main()
{
    char name1[10];
    char name2[10];
    int count=0;
    printf("enter the name\n");
   gets(name2);
   printf("name2: %s \n",name2);

   for(int i=0; name2[i]!='\0';i++)
   {
       if(name2[i]=='a'||name2[i] =='e'||name2[i]=='i'||name2[1]=='o'||name2[i]=='u')
       {
           count++;
       }
   }
   printf("the vowel count is :: %d",count);
}
