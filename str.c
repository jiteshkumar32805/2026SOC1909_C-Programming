#include<stdio.h>
struct Student
{
    int rollno;
    char name[50];
    float marks[3];
};
int main()
{
    struct Student s;
    float total =0 ,average;
    int i ;
    printf("enter the roll no.");
	scanf("%d", &s.rollno);
	printf("Enter name: ");
	scanf("%s", s.name);
	printf("Enter marks in 3 subjects: ");
	for (i = 0; i < 3; i++) 
	{
        scanf("%f", &s.marks[i]);
		total += s.marks[i];
	}
	average = total / 3;
	printf("\n--- Student Details ---\n");
	printf("Roll Number : %d\n", s.rollno);
	printf("Name : %s\n", s.name);
	printf("Marks : %.2f, %.2f, %.2f\n", s.marks[0], s.marks[1], s.marks[2]);
	printf("Total Marks : %.2f\n", total);
	printf("Average : %.2f\n", average);
	return 0;
}
