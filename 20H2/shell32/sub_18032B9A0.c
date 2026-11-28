/*
 * XREFs of sub_18032B9A0 @ 0x18032B9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18032B71C @ 0x18032B71C (sub_18032B71C.c)
 */

LPVOID __fastcall sub_18032B9A0(LPVOID lpMem, char a2)
{
  sub_18032B71C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
