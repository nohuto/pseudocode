/*
 * XREFs of sub_180302810 @ 0x180302810
 * Callers:
 *     sub_1801324C0 @ 0x1801324C0 (sub_1801324C0.c)
 *     sub_180309BA0 @ 0x180309BA0 (sub_180309BA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 */

LPVOID __fastcall sub_180302810(LPVOID lpMem, char a2)
{
  sub_1803021F4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
