#include <stdio.h>
#include <stdlib.h>

struct student
{
    char name[30];
    int roll;
    float marks;
};

int main()
{
    struct student s;
    FILE *fp;
    int choice;

    while(1)
    {
        printf("\n STUDENT RECORDS\n");
        printf("1. Add \n");
        printf("2. Display \n");
        printf("3. Search \n");
        printf("4. Update \n");
        printf("5. Delete \n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            {
            fp = fopen("student.txt","ab");

        printf("Enter Roll Number: ");
        scanf("%d",&s.roll);

        printf("Enter Name: ");
        scanf("%s",s.name);

        printf("Enter Marks: ");
        scanf("%f",&s.marks);

        fwrite(&s,sizeof(s),1,fp);

        fclose(fp);
                break;
            }
            case 2:
            {
            fp = fopen("student.txt","rb");

        if(fp == NULL)
        {
            printf("No records found.\n");
            break;
        }

        printf("\nRoll    Name    Marks\n");
        while(fread(&s, sizeof(s), 1, fp))
        {
            printf("%d    %s    %f\n", s.roll, s.name, s.marks);
        }

    fclose(fp);
                break;
    }

           case 3:
{
    int roll, found = 0;
    fp=fopen("student.txt","rb");
    if(fp==NULL)
    {
        printf("No records found.\n");
        break;
    }
    printf("Enter the roll number to search: ");
    scanf("%d",&roll);

    while(fread(&s, sizeof(s), 1, fp))
    {
        if(s.roll == roll)
        {
            printf("\nRecord Found\n");
            printf("Roll Number : %d\n", s.roll);
            printf("Name        : %s\n", s.name);
            printf("Marks       : %f\n", s.marks);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Record not found.\n");
    }

    fclose(fp);
    break;
}

case 4:
{
    int roll, found = 0;

    fp = fopen("student.txt", "rb+");

    if(fp == NULL)
    {
        printf("No records found.\n");
        break;
    }

    printf("Enter Roll Number to update: ");
    scanf("%d", &roll);

    while(fread(&s, sizeof(s), 1, fp))
    {
        if(s.roll == roll)
        {
            printf("Enter New Name: ");
            scanf("%s", s.name);

            printf("Enter New Marks: ");
            scanf("%f", &s.marks);

            fseek(fp,-sizeof(s),SEEK_CUR);

            fwrite(&s,sizeof(s), 1,fp);

            printf("Record Updated\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Record not found.\n");
    }

    fclose(fp);
    break;
}

case 5:
{
    FILE *ft;
    int roll, found = 0;

    fp = fopen("student.txt", "rb");
    ft = fopen("temp.txt", "wb");

    if(fp == NULL)
    {
        printf("No records found.\n");
        break;
    }

    printf("Enter Roll Number to delete: ");
    scanf("%d", &roll);

    while(fread(&s, sizeof(s), 1, fp))
    {
        if(s.roll != roll)
        {
            fwrite(&s, sizeof(s), 1, ft);
        }
        else
        {
            found = 1;
        }
    }

    fclose(fp);
    fclose(ft);

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if(found)
        printf("Record Deleted Successfully.\n");
    else
        printf("Record not found.\n");

    break;
}

case 6:
    exit(0);

default:
    printf("Invalid Choice");
}
    }
}
