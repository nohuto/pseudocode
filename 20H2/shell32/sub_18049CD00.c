/*
 * XREFs of sub_18049CD00 @ 0x18049CD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18049C848 @ 0x18049C848 (sub_18049C848.c)
 */

LPVOID __fastcall sub_18049CD00(LPVOID lpMem, char a2)
{
  sub_18049C848((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
