#include <iostream>

using namespace std;

class Boutique{
    class Date{
        private:
            int j,m,an;
        public:
            void ajouter(){
                cout<<"jour:"<<endl;
                cin>>j;
                cout<<"mois:"<<endl;
                cin>>m;
                cout<<"an:"<<endl;
                cin>>an;
            }
            void aff(){
                cout<<j<<"/"<<m<<"/"<<an<<endl;
            }

    };
    class marchandise{
        public:
            int numero;
            float prixAchat,prixVente;
            Date entree;
            Date sortie;
            Date expiration;
            void ajouter(){
                cout<<"entrer le numero du marchandise:"<<endl;
                cin>>numero;
                cout<<"entrer le prix d'achat:"<<endl;
                cin>>prixAchat;
                cout<<"entrer le prix de vente:"<<endl;
                cin>>prixVente;
                cout<<"Date d'entree d'une marchandise"<<endl;
                entree.ajouter();
                cout<<"Date fe sortie:"<<endl;
                sortie.ajouter();
                cout<<"entrer la date d'expiration:"<<endl;
                expiration.ajouter();
            }
            void aff(){
                cout<<"numero de marchandise:"<<numero<<endl;
                cout<<"prix d'achat:"<<prixAchat<<endl;
                cout<<"prix de vente:"<<prixVente<<endl;
                cout<<"Date d'entree:"<<endl;
                entree.aff();
                cout<<"Date de sortie:"<<endl;
                sortie.aff();
                cout<<"Sate d'expiration:"<<endl;
                expiration.aff();
            }
    };
        public:
            string nom,adresse;
            int numero;
            marchandise M[5];
            void creer(){
                cout<<"numero de la boutique:"<<endl;
                cin>>numero;
                cin.ignore();
                cout<<"entre le nom de la boutique:"<<endl;
                getline(cin,nom);
                cout<<"entrer l'adresse:"<<endl;
                getline(cin,adresse);
                cout<<"entrer la marchandise:"<<endl;
                for(int i=0;i<5;i++){
                     M[i].ajouter();
                }

            }
            void aff(){
                cout<<"numero de la boutique:"<<numero<<endl;
                cout<<"nom de la boutique:"<<nom<<endl;
                cout<<"adresse de la boutique:"<<adresse<<endl;
                cout<<"marchandise:"<<endl;
                for( int i=1;i<=5;i++){
                    M[i].aff();
                }

            }
};

int main()
{
    Boutique B;
    B.creer();
    B.aff();
    return 0;
}
