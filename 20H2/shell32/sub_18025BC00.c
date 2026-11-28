/*
 * XREFs of sub_18025BC00 @ 0x18025BC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18025BC00(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[8];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem[8] = 0LL;
    sub_1800B0EB0(0LL);
    lpMem[8] = 0LL;
  }
  sub_1800E2310(lpMem + 7);
  sub_1800E2310(lpMem + 6);
  sub_180005630(lpMem + 5);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
