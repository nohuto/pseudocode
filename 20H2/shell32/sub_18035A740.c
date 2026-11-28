/*
 * XREFs of sub_18035A740 @ 0x18035A740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035A568 @ 0x18035A568 (sub_18035A568.c)
 */

LPVOID __fastcall sub_18035A740(LPVOID lpMem, char a2)
{
  sub_18035A568((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
