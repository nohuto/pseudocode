/*
 * XREFs of sub_18030F4CC @ 0x18030F4CC
 * Callers:
 *     sub_18031563C @ 0x18031563C (sub_18031563C.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_18030F4CC(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax

  v2 = StrToID(L"eltPauseButton");
  v3 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 152), v2);
  v5 = Descendent;
  if ( Descendent && DirectUI::Element::GetEnabled(Descendent) )
    v3 = v5;
  if ( !v3 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltCancelButton");
    return DirectUI::Element::FindDescendent(v6, v7);
  }
  return v3;
}
