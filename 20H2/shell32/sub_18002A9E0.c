/*
 * XREFs of sub_18002A9E0 @ 0x18002A9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Button *__fastcall sub_18002A9E0(DirectUI::Button *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805A0098;
  DirectUI::Button::~Button(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
