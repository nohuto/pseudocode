/*
 * XREFs of sub_180313CE0 @ 0x180313CE0
 * Callers:
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 * Callees:
 *     sub_180311800 @ 0x180311800 (sub_180311800.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180453784 @ 0x180453784 (sub_180453784.c)
 */

__int64 __fastcall sub_180313CE0(__int64 a1, __int64 a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v10; // ebx
  struct DirectUI::Element **v12; // [rsp+20h] [rbp-18h]

  v12 = (struct DirectUI::Element **)(a2 + 48);
  v2 = (struct DirectUI::Element **)(a2 + 40);
  if ( *(_BYTE *)(a1 + 536) )
  {
    sub_180311800(a1, 0LL, 0LL, v2, v12);
  }
  else
  {
    sub_180311800(a1, (struct DirectUI::Element **)(a2 + 24), (struct DirectUI::Element **)(a2 + 32), v2, v12);
    v5 = *(DirectUI::Element **)(a1 + 152);
    v6 = StrToID(L"eltRegularTile");
    *(_QWORD *)(a2 + 8) = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = *(DirectUI::Element **)(a1 + 152);
  v8 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  *(_QWORD *)(a2 + 16) = Descendent;
  v10 = sub_180453784(Descendent);
  if ( *(_BYTE *)(a1 + 160) )
    sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  return v10;
}
