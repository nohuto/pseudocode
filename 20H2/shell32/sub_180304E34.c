/*
 * XREFs of sub_180304E34 @ 0x180304E34
 * Callers:
 *     sub_180312144 @ 0x180312144 (sub_180312144.c)
 *     sub_18031563C @ 0x18031563C (sub_18031563C.c)
 *     sub_180315E30 @ 0x180315E30 (sub_180315E30.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_180304E34(DirectUI::Element *a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi

  v2 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(a1, a2);
  v4 = Descendent;
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    return v4;
  return (DirectUI::Element *)v2;
}
