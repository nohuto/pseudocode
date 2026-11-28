/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800C92AC
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C9ED0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800AF6BC (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@_ea_1800AF6BC.c)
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
  __int64 v7; // r9
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  char v11; // r8
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // eax
  _Mtx_t v18; // [rsp+38h] [rbp-59h] BYREF
  char v19; // [rsp+40h] [rbp-51h]
  __int64 v20; // [rsp+48h] [rbp-49h]
  _QWORD *v21; // [rsp+50h] [rbp-41h]
  __int64 v22; // [rsp+58h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 *v24; // [rsp+80h] [rbp-11h]
  int v25; // [rsp+88h] [rbp-9h]
  int v26; // [rsp+8Ch] [rbp-5h]
  int *v27; // [rsp+90h] [rbp-1h]
  int v28; // [rsp+98h] [rbp+7h]
  int v29; // [rsp+9Ch] [rbp+Bh]
  char *v30; // [rsp+A0h] [rbp+Fh]
  int v31; // [rsp+A8h] [rbp+17h]
  int v32; // [rsp+ACh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]
  unsigned __int64 v34; // [rsp+100h] [rbp+6Fh] BYREF
  int v35; // [rsp+108h] [rbp+77h] BYREF

  v35 = a4;
  v34 = a3;
  v20 = -2LL;
  v6 = (__int64 **)(a1 + 96);
  v21 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v8 = *v6;
  v9 = (*v6)[1];
  v10 = (__int64)*v6;
  if ( *(_BYTE *)(v9 + 25) )
    goto LABEL_10;
  do
  {
    v7 = v9;
    if ( *(_QWORD *)(v9 + 32) >= v34 )
    {
      v11 = 0;
      v9 = *(_QWORD *)v9;
    }
    else
    {
      v11 = 1;
      v9 = *(_QWORD *)(v9 + 16);
    }
    if ( !v11 )
      v10 = v7;
  }
  while ( !*(_BYTE *)(v9 + 25) );
  if ( (__int64 *)v10 == v8 || v34 < *(_QWORD *)(v10 + 32) )
LABEL_10:
    v10 = (__int64)*v6;
  if ( (__int64 *)v10 == v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      739LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v12 = *(_QWORD *)(v10 + 48);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    v12 = *(_QWORD *)(v10 + 48);
  }
  *a2 = *(_QWORD *)(v10 + 40);
  v13 = (std::_Ref_count_base *)a2[1];
  a2[1] = v12;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::erase(
    v6,
    &v22,
    (char *)v10,
    v7);
  if ( v19 )
  {
    v16 = _Mtx_unlock(v18);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v24 = &v34;
    v25 = 8;
    v26 = 0;
    v27 = &v35;
    v28 = 4;
    v29 = 0;
    v30 = &a5;
    v31 = 8;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FCD3, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
