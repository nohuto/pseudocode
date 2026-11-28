/*
 * XREFs of sub_180313DCC @ 0x180313DCC
 * Callers:
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 * Callees:
 *     sub_180311800 @ 0x180311800 (sub_180311800.c)
 */

__int64 __fastcall sub_180313DCC(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v5 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  *(_QWORD *)(a2 + 8) = Descendent;
  if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v7 = *(DirectUI::Element **)(a1 + 152);
    v8 = StrToID(L"eltInterruptPane");
    *(_QWORD *)(a2 + 8) = DirectUI::Element::FindDescendent(v7, v8);
  }
  sub_180311800(a1, (struct DirectUI::Element **)(a2 + 24), (struct DirectUI::Element **)(a2 + 32), 0LL, 0LL);
  return 0LL;
}
