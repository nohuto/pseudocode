/*
 * XREFs of sub_1800C19F4 @ 0x1800C19F4
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18006F32C @ 0x18006F32C (sub_18006F32C.c)
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1800C19F4(__int64 a1)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = *(DirectUI::Element **)(a1 + 120);
    v3 = StrToID(L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(*(DirectUI::Element **)(a1 + 120)) )
    return *(struct DirectUI::Element **)(a1 + 120);
  return Descendent;
}
