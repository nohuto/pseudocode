/*
 * XREFs of ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800C9658
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C8CF4 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C8E68 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C988C (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C99A4 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z @ 0x1800C9AD0 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800B2D18 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800B3CC4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800C8134 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     _lambda_11c10a725a039d694246792925cf5b29_::operator() @ 0x1800C8988 (_lambda_11c10a725a039d694246792925cf5b29_--operator().c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rcx
  char v24; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v25[7]; // [rsp+31h] [rbp-68h] BYREF
  _QWORD v26[2]; // [rsp+38h] [rbp-61h] BYREF
  char v27; // [rsp+48h] [rbp-51h]
  _Mtx_t v28; // [rsp+50h] [rbp-49h] BYREF
  char v29; // [rsp+58h] [rbp-41h]
  __int64 v30; // [rsp+60h] [rbp-39h]
  __int64 v31; // [rsp+68h] [rbp-31h]
  _BYTE pData[32]; // [rsp+70h] [rbp-29h] BYREF
  _Mtx_t *v33; // [rsp+90h] [rbp-9h]
  int v34; // [rsp+98h] [rbp-1h]
  int v35; // [rsp+9Ch] [rbp+3h]
  _QWORD *v36; // [rsp+A0h] [rbp+7h]
  int v37; // [rsp+A8h] [rbp+Fh]
  int v38; // [rsp+ACh] [rbp+13h]
  char *v39; // [rsp+B0h] [rbp+17h]
  int v40; // [rsp+B8h] [rbp+1Fh]
  int v41; // [rsp+BCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v30 = -2LL;
  v31 = a3;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v7 = (_BYTE *)*a2;
    v28 = (_Mtx_t)(*a2 + 48LL);
    v33 = &v28;
    v34 = 8;
    v35 = 0;
    v26[0] = *(_QWORD *)a1;
    v36 = v26;
    v37 = 8;
    v38 = 0;
    v24 = *Microsoft::Diagnostics::IoRequest::GetType(v7, v25, a3, a4);
    v39 = &v24;
    v40 = 1;
    v41 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FEA9, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v26[0] = *a2 + 48LL;
  v10 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
          a1 + 96,
          v26,
          a2);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    a1 + 96,
    (__int64)v26,
    v11,
    (_QWORD *)(v10 + 32),
    v10);
  if ( v29 )
  {
    v12 = _Mtx_unlock(v28);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  StartThreadpoolIo(*(PTP_IO *)(a1 + 256));
  v26[0] = a2;
  v26[1] = a1;
  v27 = 1;
  v13 = *(_QWORD *)(a3 + 56);
  if ( !v13 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 16LL))(v13, a2);
  v16 = v14;
  if ( v14 >= 0 )
  {
    v23 = *(_QWORD *)(a3 + 56);
    if ( v23 )
    {
      LOBYTE(v15) = v23 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v15);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)(unsigned int)v14);
    v27 = 0;
    lambda_11c10a725a039d694246792925cf5b29_::operator()((__int64)v26, v17, v18, v19);
    v21 = *(_QWORD *)(a3 + 56);
    if ( v21 )
    {
      LOBYTE(v20) = v21 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 32LL))(v21, v20);
      *(_QWORD *)(a3 + 56) = 0LL;
    }
    return v16;
  }
}
