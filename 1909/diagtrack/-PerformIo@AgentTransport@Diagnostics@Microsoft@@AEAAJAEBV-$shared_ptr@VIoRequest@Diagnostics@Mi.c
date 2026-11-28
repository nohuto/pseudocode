/*
 * XREFs of ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800ECC30
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EC238 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1800EC3D0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ECF00 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800ECFC0 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800ED134 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800BE2E8 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800BF264 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800C2AC8 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     _lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator() @ 0x1800EC0FC (_lambda_e4f4df5a88bc8354079f943de6ae3c1c_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v6; // di
  _BYTE *v7; // rcx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  char v17; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v18[7]; // [rsp+39h] [rbp-68h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-61h] BYREF
  char v20; // [rsp+50h] [rbp-51h]
  _Mtx_t v21; // [rsp+58h] [rbp-49h] BYREF
  char v22; // [rsp+60h] [rbp-41h]
  __int64 v23; // [rsp+68h] [rbp-39h]
  _BYTE v24[32]; // [rsp+78h] [rbp-29h] BYREF
  _Mtx_t *v25; // [rsp+98h] [rbp-9h]
  int v26; // [rsp+A0h] [rbp-1h]
  int v27; // [rsp+A4h] [rbp+3h]
  _QWORD *v28; // [rsp+A8h] [rbp+7h]
  int v29; // [rsp+B0h] [rbp+Fh]
  int v30; // [rsp+B4h] [rbp+13h]
  char *v31; // [rsp+B8h] [rbp+17h]
  int v32; // [rsp+C0h] [rbp+1Fh]
  int v33; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v23 = -2LL;
  v6 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v7 = (_BYTE *)*a2;
    v21 = (_Mtx_t)(*a2 + 48LL);
    v25 = &v21;
    v26 = 8;
    v27 = 0;
    v19[0] = *(_QWORD *)a1;
    v28 = v19;
    v29 = 8;
    v30 = 0;
    v17 = *Microsoft::Diagnostics::IoRequest::GetType(v7, v18);
    v31 = &v17;
    v32 = 1;
    v33 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFA59, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)v24);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v21,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  v19[0] = *a2 + 48LL;
  v10 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
          a1 + 96,
          v19,
          a2);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64 *)(a1 + 96),
    (__int64)v19,
    v11,
    (_QWORD *)(v10 + 32),
    (std::_Ref_count_base **)v10);
  if ( v22 )
  {
    v12 = _Mtx_unlock(v21);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  StartThreadpoolIo(*(PTP_IO *)(a1 + 256));
  v19[0] = a2;
  v19[1] = a1;
  v20 = 1;
  v13 = *(_QWORD *)(a3 + 56);
  if ( !v13 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 16LL))(v13, *a2);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v20 = 0;
    v15 = 0;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)(unsigned int)v14);
  }
  if ( v6 )
  {
    v20 = 0;
    lambda_e4f4df5a88bc8354079f943de6ae3c1c_::operator()((__int64)v19);
  }
  return v15;
}
