/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800E6294
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800E6FB0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800BDDE8 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@_ea_1800BDDE8.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        int a4,
        char a5)
{
  __int64 **v6; // rsi
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  int v11; // eax
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  _Mtx_t v16; // [rsp+38h] [rbp-59h] BYREF
  char v17; // [rsp+40h] [rbp-51h]
  __int64 v18; // [rsp+48h] [rbp-49h]
  _QWORD *v19; // [rsp+50h] [rbp-41h]
  __int64 *v20; // [rsp+58h] [rbp-39h] BYREF
  char pData[32]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 *v22; // [rsp+80h] [rbp-11h]
  int v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+8Ch] [rbp-5h]
  int *v25; // [rsp+90h] [rbp-1h]
  int v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+9Ch] [rbp+Bh]
  char *v28; // [rsp+A0h] [rbp+Fh]
  int v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+ACh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]
  unsigned __int64 v32; // [rsp+100h] [rbp+6Fh] BYREF
  int v33; // [rsp+108h] [rbp+77h] BYREF

  v33 = a4;
  v32 = a3;
  v18 = -2LL;
  v6 = (__int64 **)(a1 + 96);
  v19 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v7 = *v6;
  v8 = (*v6)[1];
  if ( *(_BYTE *)(v8 + 25) )
    goto LABEL_8;
  do
  {
    if ( *(_QWORD *)(v8 + 32) >= v32 )
    {
      v7 = (__int64 *)v8;
      v8 = *(_QWORD *)v8;
    }
    else
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
  }
  while ( !*(_BYTE *)(v8 + 25) );
  if ( v7 == *v6 || v32 < v7[4] )
LABEL_8:
    v7 = *v6;
  if ( v7 == *v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      725LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v9 = v7[6];
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = v7[6];
  }
  *a2 = v7[5];
  v10 = (std::_Ref_count_base *)a2[1];
  a2[1] = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    v6,
    &v20,
    v7);
  if ( v17 )
  {
    v11 = _Mtx_unlock(v16);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v22 = &v32;
    v23 = 8;
    v24 = 0;
    v25 = &v33;
    v26 = 4;
    v27 = 0;
    v28 = &a5;
    v29 = 8;
    v30 = 0;
    TlgWrite(v12, &unk_1802D8E12, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
