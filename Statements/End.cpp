#include "End.h"
#include <sstream>

using namespace std;

End::End(Point Lcorner)
{


	UpdateStatementText();

	LeftCorner = Lcorner;

	pOutConn = NULL;	//No connectors yet



	Inlet.x = LeftCorner.x + UI.OVAL_WDTH / 2;
	Inlet.y = LeftCorner.y + UI.OVAL_HI;
}




void End::Draw(Output* pOut) const
{
	//Call Output::DrawAssign function to draw assignment statement 	
	//pOut->DrawAssign(LeftCorner, UI.ASSGN_WDTH, UI.ASSGN_HI, Text, Selected);
	pOut->DrawEnd(LeftCorner, UI.OVAL_WDTH, UI.OVAL_HI, Selected);

}
void End::UpdateStatementText()
{

}

