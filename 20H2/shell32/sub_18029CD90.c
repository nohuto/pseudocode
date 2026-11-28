/*
 * XREFs of sub_18029CD90 @ 0x18029CD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029CB0C @ 0x18029CB0C (sub_18029CB0C.c)
 */

LPVOID __fastcall sub_18029CD90(LPVOID lpMem, char a2)
{
  sub_18029CB0C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
