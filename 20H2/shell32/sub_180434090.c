/*
 * XREFs of sub_180434090 @ 0x180434090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180075F54 @ 0x180075F54 (sub_180075F54.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180434090(LPVOID lpMem, char a2)
{
  sub_180075F54((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
