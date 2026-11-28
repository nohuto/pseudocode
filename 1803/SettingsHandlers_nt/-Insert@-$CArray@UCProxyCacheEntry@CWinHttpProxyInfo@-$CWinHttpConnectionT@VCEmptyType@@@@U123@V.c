/*
 * XREFs of ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18024EAA4
 * Callers:
 *     ?InsertNew@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH1@Z @ 0x18024EBE4 (-InsertNew@-$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??0CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024D528 (--0CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Attach@?$SP@UWINHTTP_PROXY_INFO@@V?$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024D984 (-Attach@-$SP@UWINHTTP_PROXY_INFO@@V-$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_I.c)
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18024D9A8 (-Check2Grow@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18024F564 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  _QWORD *v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rdx
  int v21; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(unsigned int *)(a1 + 4);
  if ( (int)v5 < 0 )
  {
    v7 = -2147418113;
LABEL_9:
    v11 = v7;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_18;
  }
  v8 = CSafeMath<unsigned int,0>::SafeAdd(v5, 1LL, &v21);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v10 = v21;
    if ( v21 >= 0 )
      goto LABEL_8;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v10 = v21;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v12 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Check2Grow(
          (int *)a1,
          v10);
  v7 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_10;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v13 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 24 * v4 + 24),
      (const void *)(*(_QWORD *)(a1 + 8) + 24 * v4),
      24LL * (v13 - (int)v4));
  v14 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 24 * v4);
  *v14 = 0LL;
  v14[1] = 0LL;
  v14[2] = 0LL;
  if ( v14 )
    CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::CProxyCacheEntry(v14);
  v15 = *(_QWORD *)(a1 + 8);
  v16 = 3 * v4;
  *(_DWORD *)(v15 + 8 * v16) = *(_DWORD *)a3;
  v17 = v15 + 8 * v16;
  v18 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0LL;
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(v17 + 8));
  *(_QWORD *)(v17 + 8) = v18;
  v19 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  SP<WINHTTP_PROXY_INFO,DP_HLOCAL<WINHTTP_PROXY_INFO>>::Attach((_QWORD *)(v15 + 16 + 8 * v16), v19);
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
