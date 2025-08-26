#include <stdio.h>
#include <ctype.h>

int main() {
    //QUIZ GAME
    char questions[][100] = {
        "Who is the fifth president of Kenya?",
        "Which year did Kenya got independence?",
        "The capital city of Kenya?"
    };

    char options[][100] = {
        "A. Kenyatta\nB. Ruto\nC. Raila\nD. Kibaki\n",
        "A. 1963\nB. 1999\nC. 1964\nD. 1901\n",
        "A. Mombasa\nB. Nakuru\nC. Kisumu\nD. Nairobi"
    };

    char TheAnswers[] = {'B', 'A', 'D'};

    int questionCount = sizeof(questions) / sizeof(questions[0]); 

    char guess = '\0';
    int score = 0;

    printf("****LOCAL QUIZ GAME***\n");

    
    for(int i = 0; i < questionCount; i++){
    printf("\n%s\n", questions[i]);
    printf("\n%s\n", options[i]);
    printf("\nEnter Your answer: ");
    scanf(" %c", &guess);

    guess = toupper(guess);

    if(guess == TheAnswers[i]){
        printf("CORRECT!\n");
        score++;
    }
    else{
        printf("WRONG!\n");
    }
    printf("\nYour %d out of %d points", score,questionCount);

    }

    
   
    return 0;
}