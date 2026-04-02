#include <iostream>
#include <string>
#include<cmath>
using namespace std;
class Flacon{
private:
    string nom;
    double pH;
    double Volume;
public:
    Flacon(string n,double P,double V):nom(n),pH(P),Volume(V){}
    ostream&etiquette(ostream&sortie)const{
    sortie<<nom<<":"<<Volume<<"mL,pH: "<<pH;
    return sortie;
    }
   friend ostream&operator<<(ostream&os,const Flacon&f){
    return f.etiquette(os);
   }
   friend Flacon operator+(Flacon f,const Flacon&p){
   f.nom=f.nom+"+"+p.nom;
   f.Volume+=p.Volume;
   double n,d;
   n=(f.Volume-p.Volume)*pow(10.0,-f.pH)+p.Volume*pow(10.0,-p.pH);
   d=f.Volume;
   f.pH=-log10(n/d);
   return f;
   }
   Flacon operator +=(const Flacon&f){
   nom+=f.nom;
   Volume+=f.Volume;
   double n,d;
   n=(Volume-f.Volume)*pow(10.0,-pH)+f.Volume*pow(10.0,-f.pH);
   d=Volume;
   pH=-log10(n/d);
   return *this;
   }
   #define BONUS
};
    void afficher_melange(Flacon const& f1, Flacon const& f2)
{
  cout << "Si je melange " << endl;
  cout << "\t\"" << f1 << "\"" << endl;
  cout << "avec" << endl;
  cout << "\t\"" << f2 << "\"" << endl;
  cout << "j'obtiens :" << endl;
  cout << "\t\"" << (f1 + f2) << "\"" << endl;
}
int main()
{
    Flacon flacon1("Eau", 7.0, 600.0);
  Flacon flacon2("Acide chlorhydrique", 2.0, 500.0);
  Flacon flacon3("Acide perchlorique",  1.5, 800.0);

  afficher_melange(flacon1, flacon2);
  afficher_melange(flacon2, flacon3);

    return 0;
}
