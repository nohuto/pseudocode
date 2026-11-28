/*
 * XREFs of sub_1802A589C @ 0x1802A589C
 * Callers:
 *     sub_1801315C0 @ 0x1801315C0 (sub_1801315C0.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1802A589C(LPVOID lpMem, char a2)
{
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
