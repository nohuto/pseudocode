/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x1802FE470
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1802F7E50 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18014B7A8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  int v4; // edx
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 v9; // rax
  bool v10; // cc
  __int64 v11; // rcx
  signed int v12; // edi
  void **v13; // rsi
  int v14; // eax
  char *v15; // rcx

  v1 = *((_DWORD *)this + 32);
  v3 = v1;
  if ( !v1 )
    v3 = 255LL;
  *((_DWORD *)this + 46) = 0;
  v4 = 0;
  *((_QWORD *)this + 20) = v3;
  if ( !*((_DWORD *)this + 19) )
  {
    if ( *((_DWORD *)this + 34) )
    {
      *((_DWORD *)this + 34) = 0;
    }
    else
    {
      v4 = 1;
      *((_DWORD *)this + 46) = 1;
    }
  }
  *((_QWORD *)this + 27) = 0LL;
  v5 = 0LL;
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    v5 = v6 - 1;
    *((_QWORD *)this + 27) = v6 - 1;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 22);
    v8 = *((_QWORD *)this + 21);
    if ( v7 >= v5 )
      v8 += 2 * (v7 - v5);
    else
      v5 = *((_QWORD *)this + 22);
    v3 += v5;
    *((_QWORD *)this + 24) = v8;
    *((_QWORD *)this + 20) = v3;
    *((_QWORD *)this + 25) = v5;
  }
  v9 = v3 + 1;
  v10 = (unsigned __int64)(v3 + 1) <= 0xFFFFFFFF;
  v11 = 0xFFFFFFFFLL;
  if ( v10 )
    v11 = (unsigned int)v9;
  v12 = v9 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v9 <= 0xFFFFFFFF )
  {
    v13 = (void **)((char *)this + 144);
    v12 = _AllocArray<unsigned short,CTLocalAllocPolicy>((void *)v11, 64, (unsigned int)v11, (void **)this + 18);
    if ( v12 >= 0 )
    {
      v14 = *((_DWORD *)this + 46);
      if ( v14 )
      {
        memcpy_0(*v13, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
        v14 = *((_DWORD *)this + 46);
      }
      *((_QWORD *)this + 29) = 0LL;
      v15 = (char *)*v13;
      *((_QWORD *)this + 28) = *v13;
      if ( v14 )
        *((_QWORD *)this + 28) = &v15[2 * *((_QWORD *)this + 25)];
    }
  }
  return (unsigned int)v12;
}
