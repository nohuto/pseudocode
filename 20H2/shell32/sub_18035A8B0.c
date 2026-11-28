/*
 * XREFs of sub_18035A8B0 @ 0x18035A8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035A644 @ 0x18035A644 (sub_18035A644.c)
 */

LPVOID __fastcall sub_18035A8B0(LPVOID lpMem, char a2)
{
  sub_18035A644((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
