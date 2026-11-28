/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B3CF4
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B47D0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800B2D18 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800B5098 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B51B4 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTrans.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5258 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800C8134 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C86E8 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@AEAV-$unique_any_t@V-$uniq.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C9A3C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(Microsoft::Diagnostics::AgentManager *this)
{
  _DWORD *v2; // rbx
  char v3; // di
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rax
  __int64 v7; // r8
  Microsoft::Diagnostics::HeartBeat *v8; // rbx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  unsigned int LastError; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+38h] [rbp-89h] BYREF
  Microsoft::Diagnostics::AgentTransport *v22; // [rsp+40h] [rbp-81h] BYREF
  std::_Ref_count_base *v23; // [rsp+48h] [rbp-79h]
  int v24; // [rsp+50h] [rbp-71h] BYREF
  _DWORD *v25; // [rsp+58h] [rbp-69h] BYREF
  SOCKET v26; // [rsp+60h] [rbp-61h] BYREF
  _Mtx_t v27[2]; // [rsp+68h] [rbp-59h] BYREF
  char optval[8]; // [rsp+78h] [rbp-49h] BYREF
  _Mtx_t v29; // [rsp+80h] [rbp-41h] BYREF
  char v30; // [rsp+88h] [rbp-39h]
  __int128 v31; // [rsp+90h] [rbp-31h]
  char v32; // [rsp+A0h] [rbp-21h]
  __int64 v33; // [rsp+A8h] [rbp-19h]
  _BYTE v34[16]; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-1h] BYREF
  _QWORD *v36; // [rsp+E0h] [rbp+1Fh]
  int v37; // [rsp+E8h] [rbp+27h]
  int v38; // [rsp+ECh] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v33 = -2LL;
  v2 = operator new(0x148uLL);
  v26 = (SOCKET)v2;
  v3 = 1;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AgentTransport>::`vftable';
  v25 = v2 + 4;
  Microsoft::Diagnostics::AgentTransport::AgentTransport(v2 + 4);
  v22 = (Microsoft::Diagnostics::AgentTransport *)(v2 + 4);
  v23 = (std::_Ref_count_base *)v2;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v25 = (_DWORD *)*((_QWORD *)v2 + 2);
    v36 = &v25;
    v37 = 8;
    v38 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E9B3, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v27,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v26 = *(_QWORD *)v22;
  v6 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
         (char *)this + 120,
         &v26,
         &v22);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64)this + 120,
    (__int64)v34,
    v7,
    (_QWORD *)(v6 + 32),
    v6);
  v8 = xmmword_1802D6868;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v29,
    (Microsoft::Diagnostics::HeartBeat *)((char *)xmmword_1802D6868 + 40));
  v9 = ++*((_DWORD *)v8 + 103);
  if ( *((_DWORD *)v8 + 74) >= v9 )
    v9 = *((_DWORD *)v8 + 74);
  *((_DWORD *)v8 + 74) = v9;
  if ( v30 )
  {
    v10 = _Mtx_unlock(v29);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  if ( LOBYTE(v27[1]) )
  {
    v11 = _Mtx_unlock(v27[0]);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  v27[0] = this;
  v27[1] = (_Mtx_t)&v22;
  v31 = *(_OWORD *)v27;
  v32 = 1;
  *(_QWORD *)optval = **((_QWORD **)this + 30);
  if ( setsockopt(*(_QWORD *)v22, 0xFFFF, 28683, optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x190,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v13);
    goto LABEL_31;
  }
  LOBYTE(v21) = 6;
  LOBYTE(v12) = 1;
  v15 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v22, v12, &v21, 1LL);
  LastError = v15;
  if ( v15 < 0 )
  {
    v17 = 407LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_31;
  }
  if ( WORD1(qword_1802D6910) != 3 && WORD1(qword_1802D6910) != 4 )
    v3 = 0;
  if ( !v3 )
  {
    v24 = dword_1802D6908;
    LOBYTE(v16) = 2;
    v15 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v22, v16, &v24, 4LL);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 412LL;
      goto LABEL_29;
    }
    v15 = Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(v18, &v22);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 414LL;
      goto LABEL_29;
    }
    v15 = Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent(v19, &v22);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 415LL;
      goto LABEL_29;
    }
  }
  v15 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v22);
  LastError = v15;
  if ( v15 < 0 )
  {
    v17 = 418LL;
    goto LABEL_29;
  }
  v32 = 0;
  LastError = 0;
LABEL_31:
  if ( v32 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)v22, -2147467259);
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  return LastError;
}
