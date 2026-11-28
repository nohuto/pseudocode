/*
 * XREFs of sub_1803DC830 @ 0x1803DC830
 * Callers:
 *     sub_1803E15D0 @ 0x1803E15D0 (sub_1803E15D0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803DC830(_QWORD *lpMem)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = (void *)lpMem[1];
  if ( v2 )
  {
    v3 = 0LL;
    if ( lpMem[2] )
    {
      v4 = 0LL;
      do
      {
        sub_18001DEC0((__int64 *)(v4 + lpMem[1] + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < lpMem[2] );
      v2 = (void *)lpMem[1];
    }
    sub_1800C2228(v2);
    lpMem[1] = 0LL;
  }
  lpMem[2] = 0LL;
  lpMem[4] = 0LL;
  sub_180111ECC(lpMem);
  return lpMem;
}
