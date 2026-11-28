/*
 * XREFs of sub_180108380 @ 0x180108380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801083D0 @ 0x1801083D0 (sub_1801083D0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::HWNDHost *__fastcall sub_180108380(DirectUI::HWNDHost *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805A54D8;
  sub_1801083D0();
  DirectUI::HWNDHost::~HWNDHost(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
