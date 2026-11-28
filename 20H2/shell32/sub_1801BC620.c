/*
 * XREFs of sub_1801BC620 @ 0x1801BC620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108040 @ 0x180108040 (sub_180108040.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1801BC620(LPVOID lpMem, char a2)
{
  sub_180108040((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
