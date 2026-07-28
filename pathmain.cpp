#include <iostream>
#include <string>

using namespace std;

class Character {
protected:
    string name;
    int points;

public:
    int choice;
    char choiceQ;
    string outcomes[3] = {
        "You have chosen the good answer. Enjoy Paradise!\n\n",
        "You have chosen the okay answer. Interesting choice.\n\n",
        "You are truly evil. >:D <--- That's You Right Now!!\n\n"
    };

    Character() : points(100), choice(0), choiceQ(' ') {}

    void pickCharacter() {
        cout << "Pick your character:\n";
        cout << "1. John, the degenerate university student\n";
        cout << "2. Gary, the struggling salesman\n";
        cout << "3. Susan, the one who lives on the edge\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "You've selected John, the degenerate.\n\n";
                break;
            case 2:
                cout << "You've selected Gary, the struggling salesman.\n\n";
                break;
            case 3:
                cout << "You've selected Susan, the one who lives on the edge.\n\n";
                break;
            default:
                cout << "Invalid Choice!\n\n";
                break;
        }
    }

    void switchCase() {
        bool validChoice = false;

        do {
            cout << "Enter your choice (A, B, or C): ";
            cin >> choiceQ;

            switch (choiceQ) {
                case 'a':
                case 'A':
                    cout << outcomes[0];
                    points += 0;
                    validChoice = true;
                    break;

                case 'b':
                case 'B':
                    cout << outcomes[1];
                    points -= 10;
                    validChoice = true;
                    break;

                case 'c':
                case 'C':
                    cout << outcomes[2];
                    points -= 20;
                    validChoice = true;
                    break;

                default: 
                    cout << "Invalid choice! Please enter A, B, or C.\n\n";
                    validChoice = false;
                    break;
            }
        } while (!validChoice);
    }

    virtual void result() {
        if (points >= 70) {
            cout << "Congratulations! Heaven is your destination!" << endl;
        } else {
            cout << "Sit tight! We are preparing your pitchfork!" << endl;
        }
    }

    virtual void playJourney() {}
};

class John : public Character {
public:
    void JourneyJohn() {
        cout << "Your teacher gave you an F. What do you do?"
             << "\nA. Fail the class."
             << "\nB. Give the teacher a bad review."
             << "\nC. Frame the teacher for murder.\n";
        switchCase();

        cout << "Your girlfriend just broke up with you. What do you do?" 
             << "\nA. Cry alone in your room." 
             << "\nB. Stalk her for the next month." 
             << "\nC. Burn down her house.\n";
        switchCase();

        cout << "You have no money and your rent is due in 3 days. What do you do?" 
             << "\nA. Become Homeless."
             << "\nB. Become a stripper for 2 nights."
             << "\nC. Push someone into the road and run off.\n";
        switchCase();

        cout << "You see an old lady struggling to cross the street. What do you do?"
             << "\nA. Help her cross." 
             << "\nB. Ignore her."
             << "\nC. Rob a homeless person.\n";
        switchCase();

        cout << "Someone cuts in front of you in line. What do you do?"
             << "\nA. Just shrug it off."
             << "\nB. Step in front of them." 
             << "\nC. Attack them aggressively with your teeth.\n";
        switchCase();
    }

    void playJourney() override {
        JourneyJohn();
    }

    void result() override {
        if (points >= 70) {
            cout << "Congratulations, John! Heaven is your destination!" << endl;
        } else {
            cout << "Sit tight, John! We are preparing your pitchfork!" << endl;
        }
    }
};  

class Susan : public Character {
public:
    void JourneySusan() {
        cout << "You're at a party and see a hot guy. How do you take him home?"
             << "\nA. Have a normal conversation with him."
             << "\nB. Aggressively flirt with him."
             << "\nC. Kidnap him by threatening him with a gun!\n";
        switchCase();

        cout << "You are about to be late to a party? What will you choose to do?"
             << "\nA. Just accept that I will be late."
             << "\nB. Drive faster."
             << "\nC. Run through red lights and hit anyone in your way with your car.\n";
        switchCase();

        cout << "You are hanging out with friends and there is one slice of pizza left. What happens with the pizza?"
             << "\nA. Let your friend have the last slice."
             << "\nB. Split the slice in half."
             << "\nC. Take the last slice and eat it in 3 seconds before anyone can take it from you.\n";
        switchCase();

        cout << "You need money for concert tickets. How do you get the money?"
             << "\nA. Work a bunch of side jobs."
             << "\nB. Beg your friend for the money."
             << "\nC. Pickpocket people's wallets until you get enough cash.\n";
        switchCase();

        cout << "You're at a comedy club and the comedian isn't funny. What do you do?"
             << "\nA. Laugh anyways."
             << "\nB. Walk out of the show."
             << "\nC. Throw rotten tomatoes at them and yell BOOOO!!\n";
        switchCase();
    }

    void playJourney() override {
        JourneySusan();
    }

    void result() override {
        if (points >= 70) {
            cout << "Congratulations, Susan! Heaven is your destination!" << endl;
        } else {
            cout << "Sit tight, Susan! We are preparing your pitchfork!" << endl;
        }
    }
};

class Gary : public Character {
public:
    void JourneyGary() {
        cout << "Your customer backs out of the sale, but you still have their social security number."
             << "\nA. You move on and continue on with your life."
             << "\nB. You go buy a PS5 as payment for wasted time."
             << "\nC. Go buy a Lambo! Vroom Vroom!\n";
        switchCase();

        cout << "You just got a flat tire. What do you do?"
             << "\nA. Put the spare tire on and take the car to the shop."
             << "\nB. Stand in the middle of the road."
             << "\nC. Steal a new car.\n";
        switchCase();

        cout << "Someone keeps stealing your labeled lunch from the breakroom fridge. You catch them in the act."
             << "\nA. Politely ask them to stop and explain that it's your food."
             << "\nB. Stealthily replace your sandwich meat with dog food tomorrow."
             << "\nC. Call the FBI and report a biological threat in the breakroom.\n";
        switchCase();

        cout << "A disgruntled customer leaves a 1-star review calling you 'the worst salesman in human history.'"
             << "\nA. Ignore it and focus on improving your pitch for the next call."
             << "\nB. Reply to the review with a paragraph making fun of their profile picture."
             << "\nC. Track down their home address and sign them up for 45 different spam magazines.\n";
        switchCase();

        cout << "You take the last cup of coffee from the office pot, leaving it completely empty."
             << "\nA. Brew a fresh pot immediately so the next person has some."
             << "\nB. Leave the empty pot sitting there and hope someone else refills it."
             << "\nC. Pour a splash of water into the bottom so it looks full from a distance.\n";
        switchCase();
    }

    void playJourney() override {
        JourneyGary();
    }

    void result() override {
        if (points >= 70) {
            cout << "Congratulations, Gary! Heaven is your destination!" << endl;
        } else {
            cout << "Sit tight, Gary! We are preparing your pitchfork!" << endl;
        }
    }
};

int main() {
    cout << "=== Welcome to Heaven's Pathway ===\n\n";

    Character start;
    start.pickCharacter();

    Character* player = nullptr;

    switch (start.choice) {
        case 1:
            player = new John();
            break;
        case 2:
            player = new Gary();
            break;
        case 3:
            player = new Susan();
            break;
        default:
            cout << "Exiting game due to invalid character choice.\n";
            return 0;
    }

    cout << "----------------------------------------\n";
    player->playJourney();
    cout << "----------------------------------------\n";
    player->result();

    delete player;
    return 0;
}