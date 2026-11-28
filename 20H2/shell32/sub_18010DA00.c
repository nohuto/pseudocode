/*
 * XREFs of sub_18010DA00 @ 0x18010DA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801094A4 @ 0x1801094A4 (sub_1801094A4.c)
 */

__int64 __fastcall sub_18010DA00(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_1801094A4(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
