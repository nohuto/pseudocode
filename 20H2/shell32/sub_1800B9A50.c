/*
 * XREFs of sub_1800B9A50 @ 0x1800B9A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9A8C @ 0x1800B9A8C (sub_1800B9A8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800B9A50(LPVOID lpMem, char a2)
{
  sub_1800B9A8C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
