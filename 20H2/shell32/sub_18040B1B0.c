/*
 * XREFs of sub_18040B1B0 @ 0x18040B1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18040B0CC @ 0x18040B0CC (sub_18040B0CC.c)
 */

LPVOID __fastcall sub_18040B1B0(LPVOID lpMem, char a2)
{
  sub_18040B0CC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
