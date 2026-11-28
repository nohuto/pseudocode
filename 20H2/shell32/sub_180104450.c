/*
 * XREFs of sub_180104450 @ 0x180104450
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801044B0 @ 0x1801044B0 (sub_1801044B0.c)
 */

__int64 __fastcall sub_180104450(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = 0;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 232), v3);
  if ( Descendent )
    return (unsigned int)sub_1801044B0(Descendent, *(_QWORD *)(a1 - 16));
  return v2;
}
