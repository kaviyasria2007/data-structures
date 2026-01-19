#include<stdio.h>
#define MAX 50
int arr[MAX],num,pos,loop,n,key;
int found=0,ch;
void insert()
{
    printf("enter the position");
    scanf("%d",&pos);
    if(num==MAX)
        {
            printf("array is full insertion is not possible\n");
            return;
        }
        else if(pos<1||pos>num+1){
            printf("invalid position");
        }
        else{
        printf("Enter the element to be inserted");
        scanf("%d",&n);
    for(loop=num;loop>=pos;loop--)
    {
       arr[loop]=arr[loop-1];
    }
    arr[pos-1]=n;
    num++;
    printf("Element is inserted successfully\n");
    for(loop=0;loop<num;loop++)
        {
        printf("%d ",arr[loop]);
        }
        }
}
void delete1()
{
    if(num==0){
        printf("invalid position");
    }
    else{
            printf("enter the position to be deleted");
            scanf("%d",&pos);
            for(loop=pos-1;loop<num-1;loop++)
                {
                arr[loop]=arr[loop+1];
            }
        }
            num--;
        printf("Element is deleted successfully\n");
        for(loop=0;loop<num;loop++)
        {
        printf("%d ",arr[loop]);
        }
}
void search(){
    if(num==0){
        printf("Search element not found");
    }

    printf("enter the element to be searched");
    scanf("%d",&key);
    for(loop=0;loop<num;loop++)
    {
        if(arr[loop]==key)
    {
        printf("The element is found at the position %d",key,loop+1);
        found=1;
            break;
    }
        }

}
void display()
{
    if(num==0)
    {
        printf("The array element is not found");
        return;
    }
    printf("The array elements are:\n");
    for(loop=0;loop<num;loop++)
    {
        printf("%d ",arr[loop]);
    }
}
int main()
{
    printf("enter the number of elements to be used\n");
    scanf("%d",&num);
    printf("enter the elements");
    for(loop=0;loop<num;loop++)
        {
            scanf("%d",&arr[loop]);
        }
        do{
            printf("-----MENU------\n");
            printf("1.Insert\n");
            printf("2.delete1\n");
            printf("3.Search\n");
            printf("4.Display\n");
            printf("5.Exit\n");
            printf("Enter your choice\n");
            scanf("%d",&ch);
            switch(ch)
            {
            case 1:
                insert();
                break;
            case 2:
                delete1();
                break;
            case 3:
                search();
                break;
            case 4:
                display();
                break;
            default:
                printf("Invalid choice\n");
            }
        }while(ch!=4);

return 0;
}
