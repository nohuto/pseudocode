/*
 * XREFs of ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800F85E4
 * Callers:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800F7ABC (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F7AE0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?Check2Grow@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x1802213D4 (-Check2Grow@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  int v4; // ebp
  void *v5; // r14
  int v6; // ebx
  SIZE_T v7; // r14
  SIZE_T v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
    goto LABEL_15;
  v4 = *(_DWORD *)(a1 + 4);
  if ( a2 < v4 )
    v4 = a2;
  v5 = 0LL;
  if ( a2 <= 0 )
  {
LABEL_14:
    v9 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v5;
    *(_DWORD *)(a1 + 4) = v4;
    *(_DWORD *)a1 = a2;
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v6 = 0;
  v7 = 4LL * a2;
  if ( v7 >> 2 != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v9;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_9;
  v5 = MemoryAlloc(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v9);
  if ( v5 )
  {
    if ( v4 )
      memcpy_0(v5, *(const void **)(a1 + 8), 4LL * v4);
    goto LABEL_14;
  }
  v9 = 0LL;
  v6 = -2147024882;
LABEL_9:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v9);
  return (unsigned int)v6;
}
