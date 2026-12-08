#include<stdio.h>
void change(int arr[],int length,int m);
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int *p;
    int a[n];
    for(p=a;p<a+n;p++)
    {
        scanf("%d",p);
    }
    change(a,n,m);
    for(p=a;p<a+n;p++)
    {

        printf("%d ",*p);
    }
    return 0;
}
void change(int arr[],int length,int m)
    {
        int *p;
        int n=length;
        int b[n];
        p=b;
        int i;
        for(i=0;i<n;i++)
        {
            *((i+m)%n+p)=arr[i];
        }
        for(i=0;i<n;i++)
        {
            arr[i]=b[i];
        }   
    }