/*
 * XREFs of sub_18003FDA0 @ 0x18003FDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FDDC @ 0x18003FDDC (sub_18003FDDC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18003FDA0(LPVOID lpMem, char a2)
{
  sub_18003FDDC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
