/*
 * XREFs of sub_180357AC0 @ 0x180357AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180357890 @ 0x180357890 (sub_180357890.c)
 */

LPVOID __fastcall sub_180357AC0(LPVOID lpMem, char a2)
{
  sub_180357890((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
