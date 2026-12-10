#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    char dept[50];
    char course[50];
    int year;
};
void print_students(struct student s[],int n,int year)
{
    int i,found=0;
    printf("\nStudents who joined in %d:\n",year);
    for(i=0;i<n;i++)
    {
        if(s[i].year==year)
        {
            printf("%s\n",s[i].name);
            found=1;
        }
    }
    if(found==0)
    {
        printf("No students found for this year\n");
    }
}
int main()
{
    struct student s[450];
    int n,i,year;
    printf("Enter number of students:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\nEnter details of student %d\n",i+1);
        printf("Roll number:");
        scanf("%d",&s[i].roll);
        printf("Name:");
        scanf("%s",s[i].name);
        printf("Department:");
        scanf("%s",s[i].dept);
        printf("Course:");
        scanf("%s",s[i].course);
        printf("Year of joining:");
        scanf("%d",&s[i].year);
    }
    printf("\nEnter year to search:");
    scanf("%d",&year);
    print_students(s,n,year);
    return 0;
}
