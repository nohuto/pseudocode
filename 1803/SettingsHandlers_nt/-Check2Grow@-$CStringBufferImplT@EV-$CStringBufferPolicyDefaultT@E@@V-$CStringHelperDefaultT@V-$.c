/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x18024DA84
 * Callers:
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x18024D72C (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800CF3E0 (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800CFCD8 (--1-$SP_MEM@E@@QEAA@XZ.c)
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
  bool v14; // cf
  __int64 v15; // r14
  unsigned __int64 v16; // rbp
  bool v17; // cf
  SIZE_T v18; // r15
  LPVOID v19; // rax
  _BYTE *v20; // rsi
  __int64 v21; // rcx
  void *v23; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v23);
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
      goto LABEL_28;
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
      v14 = v12 + 1024 < v12;
      if ( v12 + 1024 < v12 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v14 = v13 < v12;
      }
      v15 = v13;
      v7 = v14 ? 0x80070216 : 0;
      if ( v13 < v12 )
        v15 = v12;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14 ? 0x80070216 : 0);
      if ( v13 >= v12 )
      {
        if ( (unsigned int)v15 < 0x2000000 )
        {
          v16 = v15 + 1;
          v17 = v15 + 1 < (unsigned __int64)(unsigned int)v15;
          if ( v15 + 1 < (unsigned __int64)(unsigned int)v15 )
          {
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
            v17 = v16 < (unsigned int)v15;
          }
          v18 = v15 + 1;
          v7 = v17 ? 0x80070216 : 0;
          if ( v16 < (unsigned int)v15 )
            v18 = (unsigned int)v15;
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v17 ? 0x80070216 : 0);
          if ( v16 >= (unsigned int)v15 )
          {
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v7 = 0;
            v19 = MemoryAlloc(v18);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v23, (__int64)v19);
            v20 = v23;
            if ( v23 )
            {
              memcpy_0(v23, *(const void **)a1, *(unsigned int *)(a1 + 8));
              v21 = *(unsigned int *)(a1 + 8);
              v23 = 0LL;
              v20[v21] = 0;
              *(_DWORD *)(a1 + 12) = v15;
              SP<unsigned short,SP_MEM<unsigned short>>::Attach((_QWORD *)a1, (__int64)v20);
              goto LABEL_28;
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
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v23);
  return v7;
}
