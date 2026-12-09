#include <iostream>
using namespace std;

class VotingSystem
{
    int voterID[100];
    int voted[100];
    int totalVoters;

    int votes[3];

public:

    VotingSystem()
    {
        totalVoters = 0;

        for(int i = 0; i < 100; i++)
        {
            voted[i] = 0;
        }

        for(int i = 0; i < 3; i++)
        {
            votes[i] = 0;
        }
    }

    void registerVoter()
    {
        int id;

        cout << "Enter Voter ID: ";
        cin >> id;

        for(int i = 0; i < totalVoters; i++)
        {
            if(voterID[i] == id)
            {
                cout << "Voter already registered!\n";
                return;
            }
        }

        voterID[totalVoters] = id;
        totalVoters++;

        cout << "Voter registered successfully!\n";
    }

    void castVote()
    {
        int id, choice;
        int found = -1;

        cout << "\nEnter your Voter ID: ";
        cin >> id;

        for(int i = 0; i < totalVoters; i++)
        {
            if(voterID[i] == id)
            {
                found = i;
                break;
            }
        }

        if(found == -1)
        {
            cout << "Invalid Voter ID!\n";
            return;
        }

        if(voted[found] == 1)
        {
            cout << "You have already voted!\n";
            return;
        }

        cout << "\n----- CANDIDATES -----\n";
        cout << "1. Candidate A\n";
        cout << "2. Candidate B\n";
        cout << "3. Candidate C\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice >= 1 && choice <= 3)
        {
            votes[choice - 1]++;
            voted[found] = 1;

            cout << "Vote submitted successfully!\n";
        }
        else
        {
            cout << "Invalid candidate choice!\n";
        }
    }

    void showResults()
    {
        cout << "\n----- ELECTION RESULTS -----\n";

        cout << "Candidate A: " << votes[0] << " votes\n";
        cout << "Candidate B: " << votes[1] << " votes\n";
        cout << "Candidate C: " << votes[2] << " votes\n";

        cout << "Total Votes: "
             << votes[0] + votes[1] + votes[2] << endl;
    }
};

int main()
{
    VotingSystem election;

    int choice;

    do
    {
        cout << "\n===== DIGITAL VOTING SYSTEM =====\n";
        cout << "1. Register Voter\n";
        cout << "2. Cast Vote\n";
        cout << "3. View Results\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                election.registerVoter();
                break;

            case 2:
                election.castVote();
                break;

            case 3:
                election.showResults();
                break;

            case 4:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}