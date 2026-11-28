/*
 * XREFs of sub_18029CD50 @ 0x18029CD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029CAC8 @ 0x18029CAC8 (sub_18029CAC8.c)
 */

LPVOID __fastcall sub_18029CD50(LPVOID lpMem, char a2)
{
  sub_18029CAC8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
