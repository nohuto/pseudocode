/*
 * XREFs of sub_180413D40 @ 0x180413D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180413D40(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805A4370;
  v4 = (void *)lpMem[2];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804157F0, 0LL);
    lpMem[2] = 0LL;
    sub_1800B0EB0(0LL);
    lpMem[2] = 0LL;
  }
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
