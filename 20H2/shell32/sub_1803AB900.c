/*
 * XREFs of sub_1803AB900 @ 0x1803AB900
 * Callers:
 *     sub_1803ABB80 @ 0x1803ABB80 (sub_1803ABB80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803AB868 @ 0x1803AB868 (sub_1803AB868.c)
 */

LPVOID __fastcall sub_1803AB900(LPVOID lpMem, char a2)
{
  sub_1803AB868((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
