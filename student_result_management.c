#include<stdio.h>
#include<string.h>
#define MAX 100
#define MIN 0
#define SUBJECT 5
    void starter(){
        printf("Program Started\nWelcome To Open Day Students\n");
    }

    void getStudentName(char *a, char *b){
        printf("Enter your name : ");
        scanf("%s",a);
        printf("Enter your surname : ");
        scanf("%s",b);
    }

    void entermarks(int marks[]){
        char subjects[5][20]={"Maths","Science","English","Computer","History"};
        
        for(int i = 0; i < SUBJECT; i++){
            do{
            printf("\nEnter Marks of %s : ", subjects[i]);
            scanf("%d", &marks[i]);
            if(marks[i] < 0 || marks[i] > 100){
                printf("Please enter marks between 0 and 100 only.\n");
            }
        }while(marks[i] < 0 || marks[i]>100);
    }
    }

    int totalMarks(int marks[]){
        int sum = 0;

        for(int i = 0; i < SUBJECT; i++ ){
            sum += marks[i];
        }
        int e = sum;
        return e;
    }

    float percentage(int marks[]){
        float p;
        p = (totalMarks(marks)/ 500.0) * 100;
        return p;
    }

    float average(int marks[]){
        float q;
        q = totalMarks(marks)/5.0;
        return q;
    }
    
    int highest(int marks[]){
        int high = MIN;

        for(int i = 0; i < SUBJECT; i++ ){
            if(marks[i]>high){
                high = marks[i];
            }
        }
        return high;
    }

    void highestmarksSub(int marks[]){
        int l;
        int sub = 0;
        l = highest(marks);
        char subjects[5][20]={"Maths","Science","English","Computer","History"};
        for(int i = 0; i < SUBJECT; i++){
            if(marks[i]==l){
                sub = i;
                break;
            }
        }
        printf("\nHighest marks subject is %s you achieved %d marks", subjects[sub], l);
    }

    int lowest(int marks[]){
        int low = MAX;

        for(int i = 0; i < SUBJECT; i++ ){
            if(marks[i]<low){
                low = marks[i];
            }
        }
        return low;
    }

    void lowestmarksSub(int marks[]){
        int h;
        int sub2 = 0;
        h = lowest(marks);
        char subjects[5][20]={"Maths","Science","English","Computer","History"};
        for(int i = 0; i < SUBJECT; i++){
            if(marks[i]==h){
                sub2 = i;
                break;
            }
        }
        printf("\nLowest marks subject is %s you achieved %d marks", subjects[sub2], h);
    }

    void grade(float a){
        if(a >= 90){
        printf("\n\n\nA Grade");
    }
    else if (a >= 75){
        printf("\n\n\nB Grade");
    }
    else if (a >= 60){
        printf("\n\n\nC Grade");
    }
    else{
        printf("\n\n\nStudent is fail");
    }
    }

    void passOrFail(float a, char *b){
        if(a >= 60){
        printf("\n%s is promoted in next class ", b);
    }
    else if(a >= 35){
        printf("\n%s is Eligible for retest ", b);
    }
    else{
        printf("\n%s is failed the exam ", b);
    }
    }

int main(){
    starter();

    char name[50];
    char surname[50];

    getStudentName(name,surname);

    strcat(surname, " ");
    strcat(surname, name);

    int marks[5];
    entermarks(marks);
    
    int e;
    e = totalMarks(marks);
    printf("\nMarks Optained %d/500", e);

    float p;
    p = percentage(marks);
    printf("\nYou achieved %.2f percentage ", p);

    float q;
    q = average(marks);
    printf("\nYou achieved %.2f average ", q);

    highestmarksSub(marks);

    lowestmarksSub(marks);

    grade(p);
    passOrFail(p, surname);
    return 0;
}