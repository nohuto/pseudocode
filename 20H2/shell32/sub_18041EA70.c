/*
 * XREFs of sub_18041EA70 @ 0x18041EA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18041E984 @ 0x18041E984 (sub_18041E984.c)
 */

LPVOID __fastcall sub_18041EA70(LPVOID lpMem, char a2)
{
  sub_18041E984((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
