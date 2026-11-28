/*
 * XREFs of sub_180109EB0 @ 0x180109EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180109EB0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805A59B8;
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
