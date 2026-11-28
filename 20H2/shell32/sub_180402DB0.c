/*
 * XREFs of sub_180402DB0 @ 0x180402DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180402DB0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805C57B0;
  v4 = (void *)lpMem[5];
  lpMem[5] = 0LL;
  CoTaskMemFree(v4);
  sub_1800B14A0((__int64)(lpMem + 2));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
