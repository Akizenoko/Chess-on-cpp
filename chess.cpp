#include <iostream>
#include <cstdlib>
#include <vector>
using namespace std;

int main(){
    int pos1,pos2;
    bool turns = true;

    vector <vector<char>> ChessBoard(8,vector<char>(8,'.'));

    //Black Pieces
    ChessBoard[0][0] = 'R';
    ChessBoard[0][1] = 'K';
    ChessBoard[0][2] = 'B';
    ChessBoard[0][3] = 'Q';
    ChessBoard[0][4] = '@';
    ChessBoard[0][5] = 'B';
    ChessBoard[0][6] = 'K';
    ChessBoard[0][7] = 'R';

    for(int i=0;i<8;i++){
        ChessBoard[1][i] = 'P';
    }

    //White Pieces
    ChessBoard[7][0] = 'r';
    ChessBoard[7][1] = 'k';
    ChessBoard[7][2] = 'b';
    ChessBoard[7][3] = 'q';
    ChessBoard[7][4] = '#';
    ChessBoard[7][5] = 'b';
    ChessBoard[7][6] = 'k';
    ChessBoard[7][7] = 'r';

    for(int i=0;i<8;i++){
        ChessBoard[6][i] = 'p';
    }


do{
        cout<<"    ";
        for(int n=0;n<8;n++){
            cout<<n<<"   ";
        }
        cout<<endl;

        for(int i=0; i<8;i++){
            cout<<i<<"   ";
            for(int j=0; j<8;j++){
                cout<<ChessBoard[i][j]<<"   ";
            }
            cout<<endl;
        }

        if(turns == true){

            turns = false;
            cout<<"\nWhite"<<endl;
            cout<<"Pick your piece: "<<endl;
            cout<<"Position 1: ";
            cin>>pos1;
            cout<<"Position 2: ";
            cin>>pos2;

            if(ChessBoard[pos1][pos2]=='p'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nPawn to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'p';
            }

            else if(ChessBoard[pos1][pos2]=='r'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nRook to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'r';
            }

            else if(ChessBoard[pos1][pos2]=='k'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nKnight to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'k';
            }

            else if(ChessBoard[pos1][pos2]=='b'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nBishop to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'b';
            }

            else if(ChessBoard[pos1][pos2]=='q'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nQueen to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'q';
            }
            else if(ChessBoard[pos1][pos2]=='#'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nKing to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = '#';
            }
        }
        else{

            turns = true;
            cout<<"\nBlack"<<endl;
            cout<<"Pick your piece: "<<endl;
            cout<<"Position 1: ";
            cin>>pos1;
            cout<<"Position 2: ";
            cin>>pos2;

            if(ChessBoard[pos1][pos2]=='P'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nPawn to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'P';
            }

            else if(ChessBoard[pos1][pos2]=='R'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nRook to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'R';
            }

            else if(ChessBoard[pos1][pos2]=='K'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nKnight to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'K';
            }

            else if(ChessBoard[pos1][pos2]=='B'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nBishop to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'B';
            }

            else if(ChessBoard[pos1][pos2]=='Q'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nQueen to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = 'Q';
            }

            else if(ChessBoard[pos1][pos2]=='@'){
                ChessBoard[pos1][pos2]='.';

                cout<<"\nKing to: "<<endl;
                cout<<"Position 1: ";
                cin>>pos1;
                cout<<"Position 2: ";
                cin>>pos2;

                ChessBoard[pos1][pos2] = '@';
            }
        }
        cout<<endl;
        system("pause");
        system("cls");
        
}while(true);
 return 0;   
} 