/*
 * XREFs of ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800F1084
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800F0648 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F07E0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1350 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800F1410 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800F1584 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA374 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800CB34C (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800CEE98 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     _lambda_3f6174602b0f934e71e589d310939db6_::operator() @ 0x1800F02A0 (_lambda_3f6174602b0f934e71e589d310939db6_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r8
  const char *v8; // r9
  _BYTE *v9; // rcx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  char v19; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v20[7]; // [rsp+39h] [rbp-68h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-61h] BYREF
  char v22; // [rsp+50h] [rbp-51h]
  _Mtx_t v23; // [rsp+58h] [rbp-49h] BYREF
  char v24; // [rsp+60h] [rbp-41h]
  __int64 v25; // [rsp+68h] [rbp-39h]
  _BYTE v26[32]; // [rsp+78h] [rbp-29h] BYREF
  _Mtx_t *v27; // [rsp+98h] [rbp-9h]
  int v28; // [rsp+A0h] [rbp-1h]
  int v29; // [rsp+A4h] [rbp+3h]
  _QWORD *v30; // [rsp+A8h] [rbp+7h]
  int v31; // [rsp+B0h] [rbp+Fh]
  int v32; // [rsp+B4h] [rbp+13h]
  char *v33; // [rsp+B8h] [rbp+17h]
  int v34; // [rsp+C0h] [rbp+1Fh]
  int v35; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v25 = -2LL;
  v6 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v9 = (_BYTE *)*a2;
    v23 = (_Mtx_t)(*a2 + 48LL);
    v27 = &v23;
    v28 = 8;
    v29 = 0;
    v21[0] = *(_QWORD *)a1;
    v30 = v21;
    v31 = 8;
    v32 = 0;
    v19 = *Microsoft::Diagnostics::IoRequest::GetType(v9, v20, v7, v8);
    v33 = &v19;
    v34 = 1;
    v35 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1341, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)v26);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v21[0] = *a2 + 48LL;
  v12 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
          a1 + 96,
          v21,
          a2);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64 *)(a1 + 96),
    (__int64)v21,
    v13,
    (_QWORD *)(v12 + 32),
    (std::_Ref_count_base **)v12);
  if ( v24 )
  {
    v14 = _Mtx_unlock(v23);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  StartThreadpoolIo(*(PTP_IO *)(a1 + 256));
  v21[0] = a2;
  v21[1] = a1;
  v22 = 1;
  v15 = *(_QWORD *)(a3 + 56);
  if ( !v15 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, *a2);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v22 = 0;
    v17 = 0;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)(unsigned int)v16);
  }
  if ( v6 )
  {
    v22 = 0;
    lambda_3f6174602b0f934e71e589d310939db6_::operator()((__int64)v21);
  }
  return v17;
}
