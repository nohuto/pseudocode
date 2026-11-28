/*
 * XREFs of sub_180318C10 @ 0x180318C10
 * Callers:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 *     sub_180316E3C @ 0x180316E3C (sub_180316E3C.c)
 *     sub_180317A58 @ 0x180317A58 (sub_180317A58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180318C10(DirectUI::Element **a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // ebx

  v4 = *a1;
  if ( v4 )
  {
    v5 = DirectUI::Element::SetAccName(v4, a2);
    if ( v5 >= 0 )
      DirectUI::Element::SetAccValue(*a1, a2);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
