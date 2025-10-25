#include <stdio.h>
int main()
{
    int s1, s2, s3, s4, s5, total, attendance;
    float percentage;
    //input
    printf("enter marks of 5 subjects = ");
    scanf("%d %d %d %d %d", &s1, &s2, &s3, &s4, &s5);
    printf("enter the attendance = ");
    scanf("%d",&attendance);
    total=s1+s2+s3+s4+s5;
    percentage=total/5;
    printf("%d \n",total);
    printf("%f \n",percentage);
    if(attendance <75)
    {
        printf("Marked as Failed \n");
    }
    else
    if (percentage >= 45 && percentage < 50 && attendance >= 90) percentage += 5;

    {
        printf("%f \n %d \n",percentage, attendance);
    }
    if (percentage >= 90)
    {
        printf("Grade A+ \n Remarks Excellent");        
    }
    else
    if(percentage >= 80 && percentage < 90)
    {
        printf("Grade A \n Remarks Very Good");
    }
    else
    if(percentage >= 70 && percentage < 80)
    {
        printf("Grade B \n Remarks Good");
    }
    else
    if(percentage >= 60 && percentage < 70)
    {
        printf("Grade C \n Remarks Average");
    }
    else
    if(percentage >= 50 && percentage < 60)
    {
        printf("Grade D \n Remarks Pass");
    }
    else
    {
        printf("fail \n");
    }
    return 0;
}