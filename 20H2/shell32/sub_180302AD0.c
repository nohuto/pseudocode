/*
 * XREFs of sub_180302AD0 @ 0x180302AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180302AD0(DirectUI::Element *lpMem, char a2)
{
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
