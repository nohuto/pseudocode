/*
 * XREFs of sub_1803E1B24 @ 0x1803E1B24
 * Callers:
 *     sub_1803DCA90 @ 0x1803DCA90 (sub_1803DCA90.c)
 *     sub_1803E09EC @ 0x1803E09EC (sub_1803E09EC.c)
 *     sub_1803E25DC @ 0x1803E25DC (sub_1803E25DC.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_1803DCC84 @ 0x1803DCC84 (sub_1803DCC84.c)
 */

_BOOL8 __fastcall sub_1803E1B24(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        sub_1803DCC84(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 32LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = sub_1800C2228(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
