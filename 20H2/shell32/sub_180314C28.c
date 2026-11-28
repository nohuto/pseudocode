/*
 * XREFs of sub_180314C28 @ 0x180314C28
 * Callers:
 *     sub_18030C2B4 @ 0x18030C2B4 (sub_18030C2B4.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180314C28(__int64 a1, _BYTE *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = Descendent;
  if ( a2 )
    *a2 = DirectUI::Element::GetKeyWithin(Descendent);
  DirectUI::Element::DestroyAll(v6, 0);
  return sub_180453A20(0LL, v6);
}
