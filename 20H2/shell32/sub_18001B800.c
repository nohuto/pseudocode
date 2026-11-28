/*
 * XREFs of sub_18001B800 @ 0x18001B800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9F0C @ 0x1800B9F0C (sub_1800B9F0C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18001B800(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)lpMem[27];
  lpMem[27] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)lpMem[26];
  lpMem[26] = 0LL;
  CoTaskMemFree(v5);
  sub_1800B9F0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
