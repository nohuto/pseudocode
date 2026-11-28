/*
 * XREFs of sub_18027E200 @ 0x18027E200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18027DEB4 @ 0x18027DEB4 (sub_18027DEB4.c)
 */

LPVOID __fastcall sub_18027E200(LPVOID lpMem, char a2)
{
  sub_18027DEB4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
