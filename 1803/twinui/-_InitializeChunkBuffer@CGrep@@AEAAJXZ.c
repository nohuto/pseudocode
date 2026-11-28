/*
 * XREFs of ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18029718C
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180291218 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1460 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CGrep::_InitializeChunkBuffer(CGrep *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // cf
  unsigned __int64 v10; // rax
  bool v11; // cc
  __int64 v12; // rcx
  signed int v13; // edi
  void **v14; // rsi
  int v15; // eax
  char *v16; // rcx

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
    v9 = v7 < v5;
    if ( v7 >= v5 )
    {
      v9 = 0;
      v8 += 2 * (v7 - v5);
    }
    if ( !v9 )
      v7 = v5;
    *((_QWORD *)this + 24) = v8;
    v3 += v7;
    *((_QWORD *)this + 25) = v7;
    *((_QWORD *)this + 20) = v3;
  }
  v10 = v3 + 1;
  v11 = (unsigned __int64)(v3 + 1) <= 0xFFFFFFFF;
  v12 = 0xFFFFFFFFLL;
  if ( v11 )
    v12 = (unsigned int)v10;
  v13 = v10 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v10 <= 0xFFFFFFFF )
  {
    v14 = (void **)((char *)this + 144);
    v13 = _AllocArray<unsigned short,CTLocalAllocPolicy>((void *)v12, 64, (unsigned int)v12, (void **)this + 18);
    if ( v13 >= 0 )
    {
      v15 = *((_DWORD *)this + 46);
      if ( v15 )
      {
        memcpy_0(*v14, *((const void **)this + 24), 2LL * *((_QWORD *)this + 25));
        *((_QWORD *)this + 19) = *((_QWORD *)this + 25);
        v15 = *((_DWORD *)this + 46);
      }
      *((_QWORD *)this + 29) = 0LL;
      v16 = (char *)*v14;
      *((_QWORD *)this + 28) = *v14;
      if ( v15 )
        *((_QWORD *)this + 28) = &v16[2 * *((_QWORD *)this + 25)];
    }
  }
  return (unsigned int)v13;
}
