/*
 * XREFs of sub_1803026D4 @ 0x1803026D4
 * Callers:
 *     sub_1803176B0 @ 0x1803176B0 (sub_1803176B0.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803026D4(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)lpMem[11];
  if ( v2 )
  {
    sub_1800C2228(v2);
    lpMem[11] = 0LL;
  }
  lpMem[12] = 0LL;
  lpMem[14] = 0LL;
  v3 = (void *)lpMem[7];
  if ( v3 )
  {
    sub_1800C2228(v3);
    lpMem[7] = 0LL;
  }
  lpMem[8] = 0LL;
  lpMem[10] = 0LL;
  sub_180111ECC(lpMem);
  return lpMem;
}
