/*
 * XREFs of sub_1803E9140 @ 0x1803E9140
 * Callers:
 *     sub_180136200 @ 0x180136200 (sub_180136200.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803E8EC4 @ 0x1803E8EC4 (sub_1803E8EC4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803E9140(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)lpMem[16];
  lpMem[16] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)lpMem[15];
  lpMem[15] = 0LL;
  CoTaskMemFree(v5);
  *((_DWORD *)lpMem + 29) = -1073741823;
  sub_1803E8EC4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
