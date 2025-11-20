#include <stdio.h>
#include <string.h>

struct Student{
	char name[30];
	int age;
	float grade;
};

int main (){
	struct Student student1;
	printf("Nhap ten ");
	fgets(student1.name, sizeof(student1.name), stdin);
	student1.name[strcspn(student1.name, "\n")] = '\0';
	
	printf("Nhap tuoi ");
	scanf("%d", &student1.age);
	
	printf("Nhap diem TB ");
	scanf("%f", &student1.grade);
	
	printf("Ten %s", student1.name);
	printf("\nTuoi %d", student1.age);
	printf("\nDiem TB %.2f", student1.grade);
	return 0;
}
