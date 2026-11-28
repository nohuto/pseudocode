/*
 * XREFs of ?SetShowScrollBarFiller@COperationStatusTile@@UEAAJ_N@Z @ 0x1802D8730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTile::SetShowScrollBarFiller(DirectUI::Element **this, char a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // edx

  v4 = StrToID(L"eltScrollBarFiller");
  Descendent = DirectUI::Element::FindDescendent(this[16], v4);
  v6 = 2;
  if ( !a2 )
    v6 = -3;
  return DirectUI::Element::SetLayoutPos(Descendent, v6);
}
