/*
 * XREFs of sub_18027E240 @ 0x18027E240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B5E00 @ 0x1800B5E00 (sub_1800B5E00.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18027E240(LPVOID lpMem, char a2)
{
  sub_1800B5E00((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
