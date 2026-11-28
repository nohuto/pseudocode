/*
 * XREFs of sub_1800F1780 @ 0x1800F1780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_1800F1780(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_18059E6B8;
  *((_QWORD *)lpMem + 25) = off_18059E688;
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
