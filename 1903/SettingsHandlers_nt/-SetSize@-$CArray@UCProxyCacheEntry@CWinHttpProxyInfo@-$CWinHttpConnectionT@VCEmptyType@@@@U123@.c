/*
 * XREFs of ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18022078C
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18021E3C0 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18021E814 (-Check2Grow@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800ED5A8 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EE16C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v2; // rbp
  int v5; // r14d
  int v6; // ebx
  SIZE_T v7; // rbp
  int v8; // ebx
  __int64 v9; // r15
  SIZE_T v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
    v5 = a2;
  if ( a2 <= 0 )
  {
LABEL_14:
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v8 = a2;
      do
      {
        v9 = *(_QWORD *)(a1 + 8) + 24LL * v8;
        if ( v9 )
        {
          SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset((void **)(v9 + 16));
          DH_SSTRING::~DH_SSTRING((DH_SSTRING *)(v9 + 8));
        }
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 4) );
    }
    v11 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v2;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
    goto LABEL_20;
  }
  v6 = 0;
  v7 = 24LL * a2;
  if ( v7 / 0x18 != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v11;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_9;
  v2 = MemoryAlloc(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v11);
  if ( v2 )
  {
    if ( v5 )
      memcpy_0(v2, *(const void **)(a1 + 8), 24LL * v5);
    goto LABEL_14;
  }
  v11 = 0LL;
  v6 = -2147024882;
LABEL_9:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v11);
  return (unsigned int)v6;
}
