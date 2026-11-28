/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800F0CA8
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800F1A20 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800D1524 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@_ea_1800D1524.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        int a4,
        char a5)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rcx
  __int64 *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  _Mtx_t v17; // [rsp+38h] [rbp-59h] BYREF
  char v18; // [rsp+40h] [rbp-51h]
  __int64 v19; // [rsp+48h] [rbp-49h]
  _QWORD *v20; // [rsp+50h] [rbp-41h]
  __int64 v21; // [rsp+58h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 *v23; // [rsp+80h] [rbp-11h]
  int v24; // [rsp+88h] [rbp-9h]
  int v25; // [rsp+8Ch] [rbp-5h]
  int *v26; // [rsp+90h] [rbp-1h]
  int v27; // [rsp+98h] [rbp+7h]
  int v28; // [rsp+9Ch] [rbp+Bh]
  char *v29; // [rsp+A0h] [rbp+Fh]
  int v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+ACh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]
  unsigned __int64 v33; // [rsp+100h] [rbp+6Fh] BYREF
  int v34; // [rsp+108h] [rbp+77h] BYREF

  v34 = a4;
  v33 = a3;
  v19 = -2LL;
  v6 = (_QWORD *)(a1 + 96);
  v20 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v7 = (_QWORD *)*v6;
  v8 = *(__int64 **)(*v6 + 8LL);
  v9 = (_QWORD *)*v6;
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_8;
  do
  {
    if ( v8[4] >= v33 )
    {
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  while ( !*((_BYTE *)v8 + 25) );
  if ( v9 == v7 || v33 < v9[4] )
LABEL_8:
    v9 = (_QWORD *)*v6;
  if ( v9 == v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      724LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v10 = v9[6];
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v10 = v9[6];
  }
  *a2 = v9[5];
  v11 = (std::_Ref_count_base *)a2[1];
  a2[1] = v10;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    v6,
    &v21,
    (__int64)v9);
  if ( v18 )
  {
    v12 = _Mtx_unlock(v17);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v23 = &v33;
    v24 = 8;
    v25 = 0;
    v26 = &v34;
    v27 = 4;
    v28 = 0;
    v29 = &a5;
    v30 = 8;
    v31 = 0;
    TlgWrite(v13, &unk_1802B116B, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
