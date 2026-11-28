/*
 * XREFs of sub_1803FA79C @ 0x1803FA79C
 * Callers:
 *     sub_1801367D0 @ 0x1801367D0 (sub_1801367D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803FA768 @ 0x1803FA768 (sub_1803FA768.c)
 */

LPVOID __fastcall sub_1803FA79C(LPVOID lpMem, char a2)
{
  sub_1803FA768((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
