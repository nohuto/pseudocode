/*
 * XREFs of sub_18023E03C @ 0x18023E03C
 * Callers:
 *     sub_180242310 @ 0x180242310 (sub_180242310.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18023E03C(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = off_1805B3EE8;
  v2 = (void *)lpMem[1];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem[1] = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
