/*
 * XREFs of sub_18042B20C @ 0x18042B20C
 * Callers:
 *     sub_1800A4600 @ 0x1800A4600 (sub_1800A4600.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18042B20C(__int64 *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  *lpMem = (__int64)&off_1805997C0;
  v2 = (void *)lpMem[3];
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180432D00, 0LL);
    lpMem[3] = 0LL;
  }
  v3 = (void *)lpMem[2];
  if ( v3 )
  {
    sub_1800A75B0(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180432DF0, 0LL);
    lpMem[2] = 0LL;
  }
  sub_1800DE7B0(lpMem + 4);
  sub_1800DE7B0(lpMem + 6);
  sub_180111ECC(lpMem);
  return lpMem;
}
