#include <iostream>

int main () {

    std:: string questions[] = {"1. quel est le resultat de 45 + 5",
                                "2. est ce que la terre est plate.",
                                "3. qui est mort hier soir."} ;

    std:: string options[][4] = {{"A. 50", "B. 40", "C. 60", "D. rouge"},
                                    {"A. oui", "B. non", "C. je sais pas", "D. elle l'etait hier !"},
                                    {"A. mon chat ", "B. le corbeau", "C. le lion", "D. tung tung sahur"}};
    char answerKey[] = {'A', 'B', 'C'};

    int size = sizeof(questions) / sizeof(questions[0]);
    char guess;
    int score = 0;

    for(int i = 0; i < size; i++){
        std:: cout << questions[i] << "\n";

        for(int j = 0; j < sizeof(options[i]) / sizeof(options[i][0]); j++){
            std:: cout << options[i][j] << "\n" ;
        }
        std::cin >> (guess);
        guess = toupper(guess);

        if(guess == answerKey[i]){
            std:: cout << "bonne réponse \n";
            score++;
        }else {
            std:: cout << "faux \n";
            std:: cout << "la bonne reponse est " <<answerKey[i] << "\n";
        }
    }
    std:: cout << "resultat ;\n";
    std:: cout << "réponse correctes: " << score<< "\n";
    std:: cout << "nomre de questions: " << size << "\n" ;
    std::cout << "score: " << (score/(double)size)*100 << "%";

    return 0;
}