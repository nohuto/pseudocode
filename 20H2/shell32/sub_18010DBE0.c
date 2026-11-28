/*
 * XREFs of sub_18010DBE0 @ 0x18010DBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::HWNDElement *__fastcall sub_18010DBE0(DirectUI::HWNDElement *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_180593F58;
  DirectUI::HWNDElement::~HWNDElement(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
