/*
 * XREFs of ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1802195E4
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18021A13C (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180097120 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180172174 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CGrep::_EnsureChunkBufferCapacity(CGrep *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r14
  __int64 v4; // rcx
  signed int v5; // r8d
  void **v6; // rdi
  void *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  void *v10; // rcx
  HLOCAL v11; // rax
  _WORD *v12; // rcx
  SIZE_T uBytes; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = *((_QWORD *)this + 20);
  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    v6 = (void **)((char *)this + 144);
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
      v5 = ULongLongMult(v9, 2uLL, &uBytes);
      if ( v5 >= 0 )
      {
        if ( v7 )
        {
          v11 = LocalReAlloc(v7, uBytes, 0x42u);
          *v6 = v11;
          v5 = v11 == 0LL ? 0x8007000E : 0;
        }
        else
        {
          v5 = CTLocalAllocPolicy::Alloc(v10, 64, uBytes, v6);
        }
      }
      if ( v5 < 0 )
      {
        *v6 = v7;
        *((_QWORD *)this + 20) = v2;
      }
      else
      {
        v12 = *v6;
        *((_QWORD *)this + 28) = (char *)*v6 + 2 * ((__int64)(*((_QWORD *)this + 28) - (_QWORD)v7) >> 1);
        v12[*((_QWORD *)this + 19)] = 0;
      }
    }
  }
  return (unsigned int)v5;
}
