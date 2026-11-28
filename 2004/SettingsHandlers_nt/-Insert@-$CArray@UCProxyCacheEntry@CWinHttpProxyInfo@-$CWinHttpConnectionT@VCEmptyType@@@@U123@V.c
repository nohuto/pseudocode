/*
 * XREFs of ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180214694
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180213718 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x180212894 (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180214CE8 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ??$SafeAdd@H@@YAJHHPEAH@Z @ 0x1802159FC (--$SafeAdd@H@@YAJHHPEAH@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180215A84 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     memmove_0 @ 0x180237164 (memmove_0.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // edi
  int v12; // ebx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r14
  __int64 v21; // rbx
  void *v22; // rcx
  __int64 v23; // rax
  int v25; // [rsp+40h] [rbp+8h] BYREF
  int v26; // [rsp+58h] [rbp+20h] BYREF

  v4 = (int)a2;
  v5 = *(unsigned int *)(a1 + 4);
  if ( (int)v5 < 0 )
  {
    v7 = -2147418113;
    v8 = -2147418113;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_31;
  }
  v9 = SafeAdd<int>(v5, a2, &v26);
  v7 = v9;
  if ( v9 < 0 )
  {
    v8 = v9;
    goto LABEL_5;
  }
  v11 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v26 <= v11 )
    {
      v12 = 0;
      goto LABEL_21;
    }
    v25 = *(_DWORD *)a1;
    do
    {
      if ( v11 )
      {
        v14 = SafeMul<int>((unsigned int)v11, v10, &v25);
        v12 = v14;
        if ( v14 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
        v11 = v25;
      }
      else
      {
        v11 = 32;
        v12 = 0;
        v25 = 32;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
      if ( v12 < 0 )
      {
        v13 = v12;
        goto LABEL_20;
      }
    }
    while ( v11 < v26 );
    v15 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
            a1,
            (unsigned int)v11);
    v12 = v15;
    if ( v15 >= 0 )
      goto LABEL_21;
    v13 = v15;
  }
  else
  {
    v12 = -2147418113;
    v13 = -2147418113;
  }
LABEL_20:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
  v7 = v12;
  if ( v12 < 0 )
  {
    v8 = v12;
    goto LABEL_5;
  }
  v16 = *(_DWORD *)(a1 + 4);
  v17 = v4;
  if ( (int)v4 < v16 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 24 * v4 + 24),
      (const void *)(*(_QWORD *)(a1 + 8) + 24 * v4),
      24LL * (v16 - (int)v4));
  v18 = *(_QWORD *)(a1 + 8);
  v19 = 3 * v4;
  *(_OWORD *)(v18 + 8 * v19) = 0LL;
  *(_QWORD *)(v18 + 8 * v19 + 16) = 0LL;
  v20 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(v20 + 8 * v19) = *(_DWORD *)a3;
  DH_SSTRING::operator=((_QWORD *)(v20 + 8 + 24 * v17), (__int64 *)(a3 + 8));
  v21 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  v22 = *(void **)(v20 + 8 * v19 + 16);
  if ( v22 )
    LocalFree(v22);
  v23 = 0LL;
  if ( v21 )
    v23 = v21;
  *(_QWORD *)(v20 + 8 * v19 + 16) = v23;
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_31:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
