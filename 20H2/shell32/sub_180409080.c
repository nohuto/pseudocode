/*
 * XREFs of sub_180409080 @ 0x180409080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180409080(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_180597BA0;
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
