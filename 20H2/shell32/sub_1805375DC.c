/*
 * XREFs of sub_1805375DC @ 0x1805375DC
 * Callers:
 *     sub_18013A120 @ 0x18013A120 (sub_18013A120.c)
 *     sub_180537E20 @ 0x180537E20 (sub_180537E20.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1805375DC(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805D0770;
  lpMem[1] = (__int64)off_1805D0790;
  sub_1800DE7B0(lpMem + 4);
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
