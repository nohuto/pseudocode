/*
 * XREFs of sub_180418BA0 @ 0x180418BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C04 @ 0x1800F3C04 (sub_1800F3C04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::ElementWithHWND *__fastcall sub_180418BA0(DirectUI::ElementWithHWND *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805C5D70;
  *((_QWORD *)lpMem + 40) = off_1805C5F00;
  *((_QWORD *)lpMem + 41) = off_1805C5D50;
  sub_1800F3C04(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
