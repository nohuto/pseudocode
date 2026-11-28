/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1800DAEE8
 * Callers:
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x1800DAC6C (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18024DF54 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18024DF54.c)
 * Callees:
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // r15d
  unsigned int v6; // edi
  bool v7; // cf
  unsigned int v8; // ebx
  int v9; // r13d
  unsigned int v10; // ebp
  bool v11; // cf
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  bool v14; // cf
  unsigned int v15; // ebp
  unsigned int v16; // ebp
  unsigned int v17; // edx
  unsigned __int64 v18; // r15
  bool v19; // cf
  __int64 v20; // rsi
  SIZE_T v21; // rcx
  LPVOID v22; // rax
  _WORD *v23; // rsi
  __int64 v24; // rcx
  void *v26; // [rsp+68h] [rbp+20h] BYREF

  v26 = 0LL;
  if ( a3 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v6 = v5 + a2;
    v7 = v5 + a2 < v5;
    if ( v5 + a2 < v5 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v7 = v6 < v5;
    }
    v8 = v7 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( v6 < v5 )
      goto LABEL_5;
LABEL_20:
    if ( v6 < 0x2000000 )
    {
      v18 = v6 + 1LL;
      v19 = v18 < v6;
      if ( v18 < v6 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v19 = v18 < v6;
      }
      v8 = v19 ? 0x80070216 : 0;
      v20 = v6 + 1LL;
      if ( v18 < v6 )
        v20 = v6;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v19 ? 0x80070216 : 0);
      if ( v18 >= v6 )
      {
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v21 = 2 * v20;
        v8 = 0;
        if ( !v20 )
          v21 = 0LL;
        v22 = MemoryAlloc(v21);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v26, (__int64)v22);
        v23 = v26;
        if ( v26 )
        {
          memcpy_0(v26, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
          v24 = *(unsigned int *)(a1 + 8);
          v26 = 0LL;
          v23[v24] = 0;
          *(_DWORD *)(a1 + 12) = v6;
          SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v23);
          goto LABEL_32;
        }
        v8 = -2147024882;
      }
    }
    else
    {
      v8 = -2147024774;
    }
    goto LABEL_5;
  }
  v9 = *(_DWORD *)(a1 + 8);
  v10 = a2 + v9;
  v11 = a2 + v9 < a2;
  if ( a2 + v9 < a2 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v11 = v10 < a2;
  }
  v8 = v11 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v10 >= a2 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v10 && *(_QWORD *)a1 )
    {
      v8 = 0;
      goto LABEL_32;
    }
    v12 = *(_DWORD *)(a1 + 8);
    v13 = v12 + a2;
    v14 = v12 + a2 < v12;
    if ( v12 + a2 < v12 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v14 = v13 < v12;
    }
    v15 = v12;
    v8 = v14 ? 0x80070216 : 0;
    if ( v13 < v12 )
      v15 = v9;
    v16 = a2 + v15;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14 ? 0x80070216 : 0);
    if ( v13 >= v12 )
    {
      v6 = v16 + 1024;
      v17 = v16 + 1024;
      if ( v16 + 1024 < v16 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v6 = v16;
      }
      v8 = v17 < v16 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
      if ( v16 + 1024 >= v16 )
        goto LABEL_20;
    }
  }
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_32:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v26);
  return v8;
}
