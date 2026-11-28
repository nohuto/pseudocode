/*
 * XREFs of sub_18038E4E8 @ 0x18038E4E8
 * Callers:
 *     sub_18010A130 @ 0x18010A130 (sub_18010A130.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18038E4E8(__int64 *lpMem)
{
  void *v2; // rcx

  *lpMem = (__int64)off_1805A5C60;
  lpMem[1] = (__int64)off_1805A5C38;
  lpMem[2] = (__int64)off_1805A5C18;
  lpMem[3] = (__int64)off_1805A5BF8;
  lpMem[4] = (__int64)off_1805A5BD0;
  v2 = (void *)lpMem[6];
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18038EBE0, 0LL);
    lpMem[6] = 0LL;
  }
  sub_1800DE7B0(lpMem + 7);
  sub_180111ECC(lpMem);
  return lpMem;
}
