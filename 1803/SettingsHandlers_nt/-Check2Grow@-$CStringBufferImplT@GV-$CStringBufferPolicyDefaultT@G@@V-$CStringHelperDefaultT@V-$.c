/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1800CF404
 * Callers:
 *     ??$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJP6AJPEAG_KPEBGPEAD@Z23@Z @ 0x1800CF188 (--$AppendFormatWorker@P6AJPEAG_KPEBGPEAD@Z@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18024D804 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18024D804.c)
 * Callees:
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1802516C4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rsi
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
  unsigned int v17; // r15d
  bool v18; // cf
  unsigned __int64 v19; // r15
  bool v20; // cf
  __int64 v21; // rdi
  SIZE_T v22; // rdi
  LPVOID v23; // rax
  _WORD *v24; // rdi
  __int64 v25; // rcx
  void *v27; // [rsp+68h] [rbp+20h] BYREF

  v27 = 0LL;
  if ( a3 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v6 = v5 + a2;
    v7 = (unsigned int)v6 < v5;
    if ( (unsigned int)v6 < v5 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v7 = (unsigned int)v6 < v5;
    }
    v8 = v7 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( (unsigned int)v6 < v5 )
      goto LABEL_5;
LABEL_20:
    if ( (unsigned int)v6 < 0x2000000 )
    {
      v19 = v6 + 1;
      v20 = v6 + 1 < (unsigned __int64)(unsigned int)v6;
      if ( v6 + 1 < (unsigned __int64)(unsigned int)v6 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v20 = v19 < (unsigned int)v6;
      }
      v8 = v20 ? 0x80070216 : 0;
      v21 = v6 + 1;
      if ( v19 < (unsigned int)v6 )
        v21 = (unsigned int)v6;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v20 ? 0x80070216 : 0);
      if ( v19 >= (unsigned int)v6 )
      {
        if ( v21 )
          v22 = 2 * v21;
        else
          v22 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v8 = 0;
        v23 = MemoryAlloc(v22);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v27, (__int64)v23);
        v24 = v27;
        if ( v27 )
        {
          memcpy_0(v27, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
          v25 = *(unsigned int *)(a1 + 8);
          v27 = 0LL;
          v24[v25] = 0;
          *(_DWORD *)(a1 + 12) = v6;
          SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v24);
          goto LABEL_33;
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
      goto LABEL_33;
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
      v17 = v16 + 1024;
      v18 = v16 + 1024 < v16;
      if ( v16 + 1024 < v16 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v18 = v17 < v16;
      }
      v8 = v18 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
      v6 = v17;
      if ( v17 >= v16 )
        goto LABEL_20;
    }
  }
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_33:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v27);
  return v8;
}
