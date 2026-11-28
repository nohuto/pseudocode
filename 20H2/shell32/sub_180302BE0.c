/*
 * XREFs of sub_180302BE0 @ 0x180302BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18030A724 @ 0x18030A724 (sub_18030A724.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::HWNDElement *__fastcall sub_180302BE0(DirectUI::HWNDElement *lpMem, char a2)
{
  *((_QWORD *)lpMem + 32) = &off_1805A8CA8;
  sub_18030A724();
  DirectUI::HWNDElement::~HWNDElement(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
