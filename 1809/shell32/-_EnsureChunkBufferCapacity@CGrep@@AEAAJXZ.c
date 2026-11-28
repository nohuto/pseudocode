/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1801EE57C
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801EEE28 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180030BC4 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rsi
  __int64 v4; // rcx
  signed int v5; // r8d
  void *v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    *((_QWORD *)this + 20) = 2 * v2;
    v6 = (void *)*((_QWORD *)this + 18);
    v7 = 2 * v2 + 1;
    *((_QWORD *)this + 18) = 0LL;
    v8 = 0xFFFFFFFFLL;
    if ( v7 <= 0xFFFFFFFF )
      v8 = (unsigned int)v7;
    v5 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      *((_QWORD *)this + 18) = 0LL;
      if ( is_mul_ok(v8, 2uLL) )
        v5 = CTLocalAllocPolicy::Realloc((void *)v8, (v8 * (unsigned __int128)2u) >> 64, v6, 2 * v8, (void **)this + 18);
      else
        v5 = -2147024362;
      if ( v5 < 0 )
      {
        *((_QWORD *)this + 18) = v6;
        *((_QWORD *)this + 20) = v2;
      }
      else
      {
        v9 = *((_QWORD *)this + 18);
        *((_QWORD *)this + 28) = v9 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v6) >> 1);
        *(_WORD *)(v9 + 2LL * *((_QWORD *)this + 19)) = 0;
      }
    }
  }
  return (unsigned int)v5;
}
