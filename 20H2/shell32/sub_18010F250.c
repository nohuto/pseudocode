/*
 * XREFs of sub_18010F250 @ 0x18010F250
 * Callers:
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 *     sub_1801398A0 @ 0x1801398A0 (sub_1801398A0.c)
 *     sub_1801398B0 @ 0x1801398B0 (sub_1801398B0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_18010F250(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)&off_1805A1998;
  lpMem[1] = (__int64)off_1805A1970;
  lpMem[3] = (__int64)off_1805A1960;
  lpMem[8] = (__int64)off_1805A1930;
  lpMem[8] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 9);
  lpMem[3] = (__int64)&off_1805A1DC8;
  sub_180071A98(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
