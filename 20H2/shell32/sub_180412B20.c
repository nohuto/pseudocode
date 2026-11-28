/*
 * XREFs of sub_180412B20 @ 0x180412B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C04 @ 0x1800F3C04 (sub_1800F3C04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::ElementWithHWND *__fastcall sub_180412B20(DirectUI::ElementWithHWND *lpMem, char a2)
{
  sub_1800F3C04(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
