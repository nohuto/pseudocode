/*
 * XREFs of sub_18032DF70 @ 0x18032DF70
 * Callers:
 *     sub_180132ED0 @ 0x180132ED0 (sub_180132ED0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18032DCD4 @ 0x18032DCD4 (sub_18032DCD4.c)
 */

LPVOID __fastcall sub_18032DF70(LPVOID lpMem, char a2)
{
  sub_18032DCD4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
