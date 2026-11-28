/*
 * XREFs of sub_1802BAC18 @ 0x1802BAC18
 * Callers:
 *     sub_1802BC0C0 @ 0x1802BC0C0 (sub_1802BC0C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802BAC18(__int64 *lpMem)
{
  void *v2; // rcx

  *lpMem = (__int64)&off_1805B77D0;
  sub_1800444F8(lpMem + 7);
  v2 = (void *)lpMem[9];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem[9] = 0LL;
    sub_1800B0EB0(0LL);
    lpMem[9] = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
