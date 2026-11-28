/*
 * XREFs of sub_1803E90A4 @ 0x1803E90A4
 * Callers:
 *     sub_1801361E0 @ 0x1801361E0 (sub_1801361E0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E8EC4 @ 0x1803E8EC4 (sub_1803E8EC4.c)
 */

_QWORD *__fastcall sub_1803E90A4(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[15];
  lpMem[15] = 0LL;
  CoTaskMemFree(v4);
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_1803E8EC4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
