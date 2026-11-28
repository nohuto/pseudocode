/*
 * XREFs of sub_180406090 @ 0x180406090
 * Callers:
 *     sub_180136A40 @ 0x180136A40 (sub_180136A40.c)
 * Callees:
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180406090(LPVOID lpMem, char a2)
{
  sub_18002C780((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
