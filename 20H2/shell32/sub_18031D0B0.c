/*
 * XREFs of sub_18031D0B0 @ 0x18031D0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002493C @ 0x18002493C (sub_18002493C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18031D0B0(LPVOID lpMem, char a2)
{
  sub_18002493C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
