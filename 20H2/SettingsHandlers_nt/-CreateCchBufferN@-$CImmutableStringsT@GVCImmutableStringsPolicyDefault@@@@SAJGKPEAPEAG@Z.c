/*
 * XREFs of ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x18008CBC0
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180089138 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x18008C88C (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x1802175D0 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // r14d
  unsigned int v8; // ebp
  unsigned int v9; // ebp
  bool v10; // cf
  unsigned int v11; // r12d
  HANDLE ProcessHeap; // rax
  __int64 v13; // rax
  _DWORD *v14; // rcx
  HANDLE v15; // rax

  v5 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    v7 = 2 * a2;
    v8 = (unsigned int)(2 * a2) >> 1;
    if ( v8 != a2 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
    v6 = a2 != v8 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v8 != a2 )
      goto LABEL_5;
    v9 = v7 + 4;
    v10 = v7 + 4 < v7;
    if ( v7 + 4 < v7 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      v10 = v9 < v7;
    }
    v6 = v10 ? 0x80070216 : 0;
    v11 = v7 + 4;
    if ( v9 < v7 )
      v11 = v7;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v9 < v7 )
      goto LABEL_5;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 0, v11);
    if ( !v5 )
    {
      v6 = -2147024882;
LABEL_5:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
      goto LABEL_19;
    }
    if ( a2 )
    {
      *v5 = a2 - 1;
      v6 = 0;
    }
    else
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( (v6 & 0x80000000) != 0 )
      goto LABEL_5;
    v13 = (unsigned int)*v5;
    v14 = v5 + 1;
    v5 = 0LL;
    v6 = 0;
    *((_WORD *)v14 + v13) = 0;
    *a3 = v14;
  }
  else
  {
    *a3 = 0LL;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v5 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v5);
  }
  return v6;
}
