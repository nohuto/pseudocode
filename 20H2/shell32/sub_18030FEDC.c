/*
 * XREFs of sub_18030FEDC @ 0x18030FEDC
 * Callers:
 *     sub_18030A440 @ 0x18030A440 (sub_18030A440.c)
 * Callees:
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_18030FEDC(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx

  v1 = *(DirectUI::Element **)(a1 + 152);
  v3 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  result = sub_180453A20(0LL, Descendent);
  if ( (int)result >= 0 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltProgressBarContainer");
    v8 = DirectUI::Element::FindDescendent(v6, v7);
    LOBYTE(v9) = 1;
    return sub_180453A20(v9, v8);
  }
  return result;
}
