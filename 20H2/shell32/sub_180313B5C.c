/*
 * XREFs of sub_180313B5C @ 0x180313B5C
 * Callers:
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 * Callees:
 *     sub_180311800 @ 0x180311800 (sub_180311800.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180453784 @ 0x180453784 (sub_180453784.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_180313B5C(__int64 a1, __int64 a2)
{
  struct DirectUI::Element **v2; // r9
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  int v10; // ebx
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  struct DirectUI::Element *v15; // rdi
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rcx
  struct DirectUI::Element *v19; // rbp
  __int64 v20; // rcx
  struct DirectUI::Element **v22; // [rsp+20h] [rbp-18h]

  v22 = (struct DirectUI::Element **)(a2 + 48);
  v2 = (struct DirectUI::Element **)(a2 + 40);
  if ( *(_BYTE *)(a1 + 536) )
  {
    sub_180311800(a1, 0LL, 0LL, v2, v22);
  }
  else
  {
    sub_180311800(a1, (struct DirectUI::Element **)(a2 + 24), (struct DirectUI::Element **)(a2 + 32), v2, v22);
    v5 = *(DirectUI::Element **)(a1 + 152);
    v6 = StrToID(L"eltInterruptPane");
    *(_QWORD *)(a2 + 8) = DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = *(DirectUI::Element **)(a1 + 152);
  v8 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  *(_QWORD *)(a2 + 16) = Descendent;
  v10 = sub_180453784(Descendent);
  if ( v10 >= 0 )
  {
    v11 = *(DirectUI::Element **)(a1 + 152);
    v12 = StrToID(L"eltDetails");
    v13 = DirectUI::Element::FindDescendent(v11, v12);
    v14 = *(DirectUI::Element **)(a1 + 152);
    v15 = v13;
    v16 = StrToID(L"eltProgressBarContainer");
    v17 = DirectUI::Element::FindDescendent(v14, v16);
    LOBYTE(v18) = *(_BYTE *)(a1 + 160);
    v19 = v17;
    v10 = sub_180453A20(v18, v15);
    if ( v10 >= 0 )
    {
      LOBYTE(v20) = *(_BYTE *)(a1 + 160) == 0;
      v10 = sub_180453A20(v20, v19);
      if ( v10 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 160) )
          sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
      }
    }
  }
  return (unsigned int)v10;
}
