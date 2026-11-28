/*
 * XREFs of sub_180023A20 @ 0x180023A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180023A20(DirectUI::Element *lpMem, char a2)
{
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
