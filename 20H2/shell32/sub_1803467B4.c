/*
 * XREFs of sub_1803467B4 @ 0x1803467B4
 * Callers:
 *     sub_18034A9C0 @ 0x18034A9C0 (sub_18034A9C0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1803467B4(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = &off_1805BD698;
  v2 = (void *)lpMem[2];
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem[2] = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
