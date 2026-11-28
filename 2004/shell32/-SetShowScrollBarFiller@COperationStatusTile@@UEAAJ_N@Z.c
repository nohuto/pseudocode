/*
 * XREFs of ?SetShowScrollBarFiller@COperationStatusTile@@UEAAJ_N@Z @ 0x180309850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTile::SetShowScrollBarFiller(COperationStatusTile *this, char a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // edx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v4 = StrToID(L"eltScrollBarFiller");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = 2;
  if ( !a2 )
    v6 = -3;
  return DirectUI::Element::SetLayoutPos(Descendent, v6);
}
