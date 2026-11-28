/*
 * XREFs of sub_1802A80C0 @ 0x1802A80C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802A80C0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[2];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    lpMem[2] = 0LL;
  }
  lpMem[3] = 0LL;
  lpMem[5] = 0LL;
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
