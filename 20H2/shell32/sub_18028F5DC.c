/*
 * XREFs of sub_18028F5DC @ 0x18028F5DC
 * Callers:
 *     sub_18028D454 @ 0x18028D454 (sub_18028D454.c)
 *     sub_18028D47C @ 0x18028D47C (sub_18028D47C.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_18028D56C @ 0x18028D56C (sub_18028D56C.c)
 */

_BOOL8 __fastcall sub_18028F5DC(__int64 a1)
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
        sub_18028D56C(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 16LL;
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
