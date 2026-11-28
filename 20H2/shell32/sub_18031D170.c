/*
 * XREFs of sub_18031D170 @ 0x18031D170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B880 @ 0x18025B880 (sub_18025B880.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18031D170(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &off_1805BB850;
  lpMem[2] = off_1805BB880;
  lpMem[10] = off_1805BB900;
  v4 = (void *)lpMem[11];
  if ( v4 )
    CoTaskMemFree(v4);
  sub_18025B880(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
