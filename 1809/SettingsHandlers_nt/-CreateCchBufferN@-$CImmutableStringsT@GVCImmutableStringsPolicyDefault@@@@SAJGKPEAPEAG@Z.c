/*
 * XREFs of ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800D25CC
 * Callers:
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800D6844 (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18024EDEC (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // ebp
  unsigned int v7; // esi
  unsigned int v8; // esi
  bool v9; // cf
  unsigned int v10; // r15d
  _DWORD *v11; // rsi
  __int64 v12; // rax
  _DWORD *v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v5 = 0;
  if ( !a2 )
  {
    *a3 = 0LL;
    goto LABEL_19;
  }
  v6 = 2 * a2;
  v7 = (unsigned int)(2 * a2) >> 1;
  if ( v7 != a2 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  v5 = a2 != v7 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v7 == a2 )
  {
    v8 = v6 + 4;
    v9 = v6 + 4 < v6;
    if ( v6 + 4 < v6 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v9 = v8 < v6;
    }
    v10 = v6 + 4;
    v5 = v9 ? 0x80070216 : 0;
    if ( v8 < v6 )
      v10 = v6;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v8 >= v6 )
    {
      v11 = MemoryAlloc(v10);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      if ( v11 )
      {
        v14 = v11;
        if ( a2 )
        {
          *v11 = a2 - 1;
          v5 = 0;
        }
        else
        {
          v5 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
        if ( (v5 & 0x80000000) == 0 )
        {
          v12 = (unsigned int)*v11;
          v14 = 0LL;
          v5 = 0;
          *((_WORD *)v11 + v12 + 2) = 0;
          *a3 = v11 + 1;
          goto LABEL_19;
        }
      }
      else
      {
        v14 = 0LL;
        v5 = -2147024882;
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return v5;
}
