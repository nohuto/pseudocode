/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1802965E0
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180296C84 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180218724 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  signed int v5; // r8d
  __int64 *v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = (__int64 *)((char *)this + 144);
    *((_QWORD *)this + 20) = 2 * v2;
    v7 = (void *)*((_QWORD *)this + 18);
    v8 = 2 * v2 + 1;
    *((_QWORD *)this + 18) = 0LL;
    v9 = 0xFFFFFFFFLL;
    if ( v8 <= 0xFFFFFFFF )
      v9 = (unsigned int)v8;
    v5 = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v8 <= 0xFFFFFFFF )
    {
      *v6 = 0LL;
      if ( is_mul_ok(v9, 2uLL) )
        v5 = CTLocalAllocPolicy::Realloc((void *)v9, (v9 * (unsigned __int128)2u) >> 64, v7, 2 * v9, (void **)this + 18);
      else
        v5 = -2147024362;
      if ( v5 < 0 )
      {
        *v6 = (__int64)v7;
        *((_QWORD *)this + 20) = v2;
      }
      else
      {
        v10 = *v6;
        *((_QWORD *)this + 28) = *v6 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v7) >> 1);
        *(_WORD *)(v10 + 2LL * *((_QWORD *)this + 19)) = 0;
      }
    }
  }
  return (unsigned int)v5;
}
