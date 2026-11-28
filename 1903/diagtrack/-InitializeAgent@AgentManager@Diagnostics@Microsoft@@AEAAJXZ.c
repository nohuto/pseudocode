/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C53C0
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C6090 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800B6E88 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800C2A38 (--$_Insert_nohint@AEAU-$pair@$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@s.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800C6CDC (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800C7168 (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1800C7580 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E5474 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E6A8C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6F24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(Microsoft::Diagnostics::AgentManager *this)
{
  _DWORD *v2; // rdi
  char v3; // si
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD *v7; // rax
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
  __int64 v18; // rdx
  Microsoft::Diagnostics::AgentManager *v19; // rcx
  int active; // eax
  char v22; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v23; // [rsp+3Ah] [rbp-CEh]
  struct Microsoft::Diagnostics::AgentTransport *v24; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  SOCKET v27; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v28[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  char optval[8]; // [rsp+78h] [rbp-90h] BYREF
  _Mtx_t v31; // [rsp+80h] [rbp-88h] BYREF
  char v32; // [rsp+88h] [rbp-80h]
  __int128 v33; // [rsp+98h] [rbp-70h]
  __int128 v34; // [rsp+A8h] [rbp-60h]
  __int128 v35; // [rsp+B8h] [rbp-50h]
  char v36; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int128 v38; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v40[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp+0h] BYREF
  __int64 *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v37 = -2LL;
  v2 = operator new(0x168uLL);
  v27 = (SOCKET)v2;
  v3 = 1;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AgentTransport>::`vftable';
  Microsoft::Diagnostics::AgentTransport::AgentTransport(v2 + 4);
  v24 = (struct Microsoft::Diagnostics::AgentTransport *)(v2 + 4);
  v25 = (std::_Ref_count_base *)v2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v29 = *((_QWORD *)v2 + 2);
    v42 = &v29;
    v43 = 8LL;
    TlgWrite(v4, &unk_1802D7605, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v28,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v27 = *(_QWORD *)v24;
  v7 = (_QWORD *)std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
                   (__int64)this + 120,
                   &v27,
                   &v24);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>> &,std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>,void *> *>(
    (__int64 *)this + 15,
    (__int64)v40,
    v8,
    v7 + 4,
    v7);
  v9 = xmmword_1803812C0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::HeartbeatManager *)((char *)xmmword_1803812C0 + 56));
  v10 = ++*((_DWORD *)v9 + 109);
  if ( *((_DWORD *)v9 + 80) >= v10 )
    v10 = *((_DWORD *)v9 + 80);
  *((_DWORD *)v9 + 80) = v10;
  if ( v32 )
  {
    v11 = _Mtx_unlock(v31);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  if ( LOBYTE(v28[1]) )
  {
    v12 = _Mtx_unlock(v28[0]);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  v28[0] = this;
  v28[1] = (_Mtx_t)&v24;
  v35 = *(_OWORD *)v28;
  v36 = 1;
  *(_QWORD *)optval = **((_QWORD **)this + 30);
  if ( setsockopt(*(_QWORD *)v24, 0xFFFF, 28683, optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1D0,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v14);
    goto LABEL_30;
  }
  v22 = 7;
  *(_QWORD *)&v33 = 1LL;
  *((_QWORD *)&v33 + 1) = &v22;
  v38 = v33;
  LOBYTE(v13) = 1;
  v16 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v24, v13, &v38);
  LastError = v16;
  if ( v16 < 0 )
  {
    v18 = 471LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_30;
  }
  if ( (_WORD)qword_18038139E != 3 && (_WORD)qword_18038139E != 4 )
    v3 = 0;
  if ( !v3 )
  {
    LODWORD(v26) = dword_180381388;
    *(_QWORD *)&v34 = 4LL;
    *((_QWORD *)&v34 + 1) = &v26;
    v39 = v34;
    LOBYTE(v17) = 2;
    v16 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v24, v17, &v39);
    LastError = v16;
    if ( v16 < 0 )
    {
      v18 = 476LL;
      goto LABEL_28;
    }
    v16 = Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(v19, v24);
    LastError = v16;
    if ( v16 < 0 )
    {
      v18 = 478LL;
      goto LABEL_28;
    }
    v23 = 0;
    active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(this, v24, 0LL);
    if ( active < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        479LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)active);
  }
  v16 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v24);
  LastError = v16;
  if ( v16 < 0 )
  {
    v18 = 482LL;
    goto LABEL_28;
  }
  v36 = 0;
  LastError = 0;
LABEL_30:
  if ( v36 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)v24, -2147467259);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  return LastError;
}
