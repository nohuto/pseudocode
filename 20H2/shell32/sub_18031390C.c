/*
 * XREFs of sub_18031390C @ 0x18031390C
 * Callers:
 *     sub_180313A1C @ 0x180313A1C (sub_180313A1C.c)
 * Callees:
 *     sub_180311278 @ 0x180311278 (sub_180311278.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180453784 @ 0x180453784 (sub_180453784.c)
 */

__int64 __fastcall sub_18031390C(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  int v12; // ebx

  sub_180311278(
    a1,
    (struct DirectUI::Element **)(a2 + 24),
    (struct DirectUI::Element **)(a2 + 32),
    (struct DirectUI::Element **)(a2 + 40),
    (struct DirectUI::Element **)(a2 + 48));
  v4 = *(DirectUI::Element **)(a1 + 152);
  if ( *(_BYTE *)(a1 + 160) )
  {
    v5 = StrToID(L"eltProgressBarContainer");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = L"eltDetails";
  }
  else
  {
    v8 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(v4, v8);
    v7 = L"eltProgressBarContainer";
  }
  *(_QWORD *)(a2 + 8) = Descendent;
  v9 = *(DirectUI::Element **)(a1 + 152);
  v10 = StrToID(v7);
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  *(_QWORD *)(a2 + 16) = v11;
  v12 = sub_180453784(v11);
  if ( v12 >= 0 && *(_BYTE *)(a1 + 160) )
    sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  return (unsigned int)v12;
}
