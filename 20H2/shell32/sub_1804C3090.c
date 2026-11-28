/*
 * XREFs of sub_1804C3090 @ 0x1804C3090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804C2AF4 @ 0x1804C2AF4 (sub_1804C2AF4.c)
 */

LPVOID __fastcall sub_1804C3090(LPVOID lpMem, char a2)
{
  sub_1804C2AF4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
