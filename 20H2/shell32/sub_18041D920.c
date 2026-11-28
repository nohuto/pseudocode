/*
 * XREFs of sub_18041D920 @ 0x18041D920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18041D78C @ 0x18041D78C (sub_18041D78C.c)
 */

LPVOID __fastcall sub_18041D920(LPVOID lpMem, char a2)
{
  sub_18041D78C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
