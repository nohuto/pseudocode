/*
 * XREFs of sub_18027E2F0 @ 0x18027E2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18027E2F0(LPVOID lpMem, char a2)
{
  sub_18004A800((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
