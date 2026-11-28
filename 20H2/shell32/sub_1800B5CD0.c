/*
 * XREFs of sub_1800B5CD0 @ 0x1800B5CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B5D04 @ 0x1800B5D04 (sub_1800B5D04.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800B5CD0(LPVOID lpMem, char a2)
{
  sub_1800B5D04();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
