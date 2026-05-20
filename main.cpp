#include <iostream>
#include <string>

using namespace std;

int main() {
    string questions[] = {
        "In which year did Cristiano Ronaldo join Real Madrid?",
        "How many UEFA Champions League titles did Ronaldo win with Real Madrid?",
        "Who is Real Madrid's all-time top scorer?",
        "Against which team did Cristiano Ronaldo score his iconic bicycle kick goal in 2018?",
        "How many goals did Cristiano Ronaldo score in total during his career with Real Madrid?"
    };

    string options[][4] = {
        {"1. 2007", "2. 2008", "3. 2009", "4. 2010"},
        {"1. 3 Titles", "2. 4 Titles", "3. 5 Titles", "4. 2 Titles"},
        {"1. Raul Gonzalez", "2. Karim Benzema", "3. Cristiano Ronaldo", "4. Alfredo Di Stefano"},
        {"1. Barcelona", "2. Juventus", "3. Atletico Madrid", "4. Bayern Munich"},
        {"1. 438 Goals", "2. 450 Goals", "3. 500 Goals", "4. 411 Goals"}
    };

    int correctAnswers[] = {3, 2, 3, 2, 2}; 
    int score = 0;
    int totalQuestions = 5;

    // الواجهة المعدلة لربط المفهومين
    cout << "=================================================" << endl;
    cout << " ⚽ GENERAL FOOTBALL QUIZ GAME ⚽" << endl;
    cout << " [Special Edition: Real Madrid & CR7 History]" << endl;
    cout << "=================================================" << endl;

    for (int i = 0; i < totalQuestions; i++) {
        cout << "\nQuestion [" << (i + 1) << "]: " << questions[i] << endl;
        for (int j = 0; j < 4; j++) {
            cout << options[i][j] << endl;
        }

        cout << "Your answer (Enter option number): ";
        int playerAnswer;
        cin >> playerAnswer;

        while (playerAnswer < 1 || playerAnswer > 4) {
            cout << "Invalid input! Choose between 1 and 4: ";
            cin >> playerAnswer;
        }

        if (playerAnswer == correctAnswers[i]) {
            cout << "✅ Correct answer!" << endl;
            score++;
        } else {
            cout << "❌ Wrong answer! The correct option was: " << correctAnswers[i] << endl;
        }
        cout << "---------------------------------------" << endl;
    }

    cout << "\n============= Final Result =============" << endl;
    cout << "Your Total Score: " << score << " out of " << totalQuestions << endl;

    if (score == totalQuestions) {
        cout << "🥇 Amazing! You are a true football expert! 🏆⚽" << endl;
    } else if (score >= 3) {
        cout << "🥈 Great job! Your football knowledge is strong." << endl;
    } else {
        cout << "🥉 You need to watch more football history matches!" << endl;
    }
    cout << "==========================================" << endl;

    return 0;
}
