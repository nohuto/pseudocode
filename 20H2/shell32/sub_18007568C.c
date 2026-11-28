/*
 * XREFs of sub_18007568C @ 0x18007568C
 * Callers:
 *     sub_1800750A0 @ 0x1800750A0 (sub_1800750A0.c)
 *     sub_1801346F0 @ 0x1801346F0 (sub_1801346F0.c)
 * Callees:
 *     sub_1800756C8 @ 0x1800756C8 (sub_1800756C8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18007568C(LPVOID lpMem, char a2)
{
  sub_1800756C8();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
