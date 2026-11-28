/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D6BF8
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7940 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA374 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800CB34C (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800D855C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D892C (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8C40 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800D8E3C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EFEB0 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F14FC (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(Microsoft::Diagnostics::AgentManager *this)
{
  char *v2; // rdi
  char v3; // si
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rax
  __int64 v8; // r8
  Microsoft::Diagnostics::HeartbeatManager *v9; // rbx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  unsigned int LastError; // ebx
  int v16; // eax
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rdx
  Microsoft::Diagnostics::AgentManager *v20; // rcx
  Microsoft::Diagnostics::AgentManager *v21; // rcx
  int v22; // eax
  int active; // eax
  char v25; // [rsp+38h] [rbp-59h] BYREF
  _WORD v26[6]; // [rsp+3Ch] [rbp-55h] BYREF
  _Mtx_t v27[2]; // [rsp+48h] [rbp-49h] BYREF
  struct Microsoft::Diagnostics::AgentTransport *v28; // [rsp+58h] [rbp-39h] BYREF
  std::_Ref_count_base *v29; // [rsp+60h] [rbp-31h]
  _Mtx_t v30; // [rsp+68h] [rbp-29h] BYREF
  char v31; // [rsp+70h] [rbp-21h]
  char optval[8]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v33; // [rsp+80h] [rbp-11h]
  __int128 pData; // [rsp+88h] [rbp-9h] BYREF
  char v35; // [rsp+98h] [rbp+7h]
  _Mtx_t *v36; // [rsp+A8h] [rbp+17h]
  __int64 v37; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v33 = -2LL;
  v2 = (char *)operator new(0x148uLL);
  v30 = (_Mtx_t)v2;
  v3 = 1;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AgentTransport>::`vftable';
  Microsoft::Diagnostics::AgentTransport::AgentTransport(v2 + 16);
  v28 = (struct Microsoft::Diagnostics::AgentTransport *)(v2 + 16);
  v29 = (std::_Ref_count_base *)v2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v30 = (_Mtx_t)*((_QWORD *)v2 + 2);
    v36 = &v30;
    v37 = 8LL;
    TlgWrite(v4, &unk_1802AFD6E, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v27,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v30 = *(_Mtx_t *)v28;
  v7 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
         (__int64)this + 120,
         &v30,
         &v28);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64 *)this + 15,
    (__int64)&v30,
    v8,
    (_QWORD *)(v7 + 32),
    (std::_Ref_count_base **)v7);
  v9 = xmmword_180344FD0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (Microsoft::Diagnostics::HeartbeatManager *)((char *)xmmword_180344FD0 + 40));
  v10 = ++*((_DWORD *)v9 + 105);
  if ( *((_DWORD *)v9 + 76) >= v10 )
    v10 = *((_DWORD *)v9 + 76);
  *((_DWORD *)v9 + 76) = v10;
  if ( v31 )
  {
    v11 = _Mtx_unlock(v30);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  if ( LOBYTE(v27[1]) )
  {
    v12 = _Mtx_unlock(v27[0]);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  v27[0] = this;
  v27[1] = (_Mtx_t)&v28;
  pData = *(_OWORD *)v27;
  v35 = 1;
  *(_QWORD *)optval = **((_QWORD **)this + 30);
  if ( setsockopt(*(_QWORD *)v28, 0xFFFF, 28683, optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1FA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v14);
    goto LABEL_32;
  }
  v25 = 7;
  v27[0] = (_Mtx_t)1;
  v27[1] = (_Mtx_t)&v25;
  LOBYTE(v13) = 1;
  v16 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v28, v13, v27);
  LastError = v16;
  if ( v16 < 0 )
  {
    v17 = 513LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_32;
  }
  if ( (_WORD)dword_18034508A == 3 || (v18 = 0, (_WORD)dword_18034508A == 4) )
    v18 = 1;
  if ( !v18 )
  {
    LODWORD(v30) = *(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                (__int64)&gs_lifetimeManager,
                                v26,
                                0);
    v27[0] = (_Mtx_t)4;
    v27[1] = (_Mtx_t)&v30;
    LOBYTE(v19) = 2;
    v16 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v28, v19, v27);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 518LL;
      goto LABEL_30;
    }
    v16 = Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(v20, v28);
    LastError = v16;
    if ( v16 < 0 )
    {
      v17 = 520LL;
      goto LABEL_30;
    }
    v22 = Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent(v21, v28);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        521LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v22);
    v26[0] = 0;
    active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(this, v28, 0LL);
    if ( active < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        522LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)active);
  }
  v16 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v28);
  LastError = v16;
  if ( v16 < 0 )
  {
    v17 = 525LL;
    goto LABEL_30;
  }
  v3 = 0;
  LastError = 0;
LABEL_32:
  if ( v3 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)v28, -2147467259);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  return LastError;
}
