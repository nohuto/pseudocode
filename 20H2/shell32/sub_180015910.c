/*
 * XREFs of sub_180015910 @ 0x180015910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001594C @ 0x18001594C (sub_18001594C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180015910(LPVOID lpMem, char a2)
{
  sub_18001594C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
