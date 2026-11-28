/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18024E208
 * Callers:
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x18024DE70 (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800D1150 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r12d
  unsigned int v5; // edx
  unsigned int v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  bool v10; // cf
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // ebp
  unsigned int v14; // r14d
  unsigned __int64 v15; // rbp
  bool v16; // cf
  SIZE_T v17; // r15
  LPVOID v18; // rax
  _BYTE *v19; // rsi
  __int64 v20; // rcx
  void *v22; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v22);
  v4 = *(_DWORD *)(a1 + 8);
  v6 = v4 + v5;
  if ( v4 + v5 < v5 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  v7 = v6 < a2 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v6 >= a2 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v6 && *(_QWORD *)a1 )
    {
      v7 = 0;
      goto LABEL_27;
    }
    v8 = *(_DWORD *)(a1 + 8);
    v9 = v8 + a2;
    v10 = v8 + a2 < v8;
    if ( v8 + a2 < v8 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v10 = v9 < v8;
    }
    v11 = v8;
    v7 = v10 ? 0x80070216 : 0;
    if ( v9 < v8 )
      v11 = v4;
    v12 = a2 + v11;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10 ? 0x80070216 : 0);
    if ( v9 >= v8 )
    {
      v13 = v12 + 1024;
      if ( v12 + 1024 < v12 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v14 = v12;
      }
      else
      {
        v14 = v12 + 1024;
      }
      v7 = v13 < v12 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v13 >= v12 )
      {
        if ( v14 < 0x2000000 )
        {
          v15 = v14 + 1LL;
          v16 = v15 < v14;
          if ( v15 < v14 )
          {
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            v16 = v15 < v14;
          }
          v17 = v14 + 1LL;
          v7 = v16 ? 0x80070216 : 0;
          if ( v15 < v14 )
            v17 = v14;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v16 ? 0x80070216 : 0);
          if ( v15 >= v14 )
          {
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v7 = 0;
            v18 = MemoryAlloc(v17);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v22, (__int64)v18);
            v19 = v22;
            if ( v22 )
            {
              memcpy_0(v22, *(const void **)a1, *(unsigned int *)(a1 + 8));
              v20 = *(unsigned int *)(a1 + 8);
              v22 = 0LL;
              v19[v20] = 0;
              *(_DWORD *)(a1 + 12) = v14;
              SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v19);
              goto LABEL_27;
            }
            v7 = -2147024882;
          }
        }
        else
        {
          v7 = -2147024774;
        }
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_27:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v22);
  return v7;
}
