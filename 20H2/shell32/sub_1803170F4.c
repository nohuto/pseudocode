/*
 * XREFs of sub_1803170F4 @ 0x1803170F4
 * Callers:
 *     sub_18030A440 @ 0x18030A440 (sub_18030A440.c)
 * Callees:
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_1803170F4(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rcx
  int v6; // ebx
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v3 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  LOBYTE(v5) = 1;
  v6 = sub_180453A20(v5, Descendent);
  if ( v6 >= 0 )
  {
    v7 = *(DirectUI::Element **)(a1 + 152);
    v8 = StrToID(L"eltProgressBarContainer");
    v9 = DirectUI::Element::FindDescendent(v7, v8);
    v6 = sub_180453A20(0LL, v9);
    if ( v6 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 160) )
        sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return (unsigned int)v6;
}
