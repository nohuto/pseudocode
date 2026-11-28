/*
 * XREFs of sub_18048F748 @ 0x18048F748
 * Callers:
 *     sub_180137DB0 @ 0x180137DB0 (sub_180137DB0.c)
 *     sub_180492060 @ 0x180492060 (sub_180492060.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F2DC @ 0x18048F2DC (sub_18048F2DC.c)
 */

_QWORD *__fastcall sub_18048F748(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[7];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem[7] = 0LL;
    sub_1800B0EB0(0LL);
    lpMem[7] = 0LL;
  }
  sub_18048F2DC((__int64)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
