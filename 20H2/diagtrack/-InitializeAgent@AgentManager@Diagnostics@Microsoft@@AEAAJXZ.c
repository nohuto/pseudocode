/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B7C44
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B8740 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800050D4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180021938 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1801B5944 (--$emplace@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801B905C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801B945C (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801B981C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D5D14 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D6B10 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D6F00 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(Microsoft::Diagnostics::AgentManager *this)
{
  _DWORD *v2; // rsi
  char v3; // r15
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  const char *v9; // r9
  int LastError; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  Microsoft::Diagnostics::AgentManager *v14; // rcx
  int active; // eax
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v17; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-9h] BYREF
  char v19; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v21; // [rsp+C0h] [rbp+67h] BYREF
  _DWORD *v22; // [rsp+C8h] [rbp+6Fh] BYREF
  int v23; // [rsp+D0h] [rbp+77h] BYREF
  __int64 optval; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = operator new(0x170uLL);
  v22 = v2;
  v3 = 1;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AgentTransport>::`vftable';
  Microsoft::Diagnostics::AgentTransport::AgentTransport(v2 + 4);
  *(_OWORD *)v16 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v16,
    (__int64)(v2 + 4),
    (__int64)v2);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
  {
    v22 = *(_DWORD **)v16[0];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_180327F11,
      v4,
      v5,
      (__int64)&v22);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v22 = *(_DWORD **)v16[0];
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::emplace<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
    (__int64 *)this + 15,
    (__int64)&v17,
    &v22,
    v16);
  v6 = (__int64)*(&xmmword_180385A40 + 1);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)*(&xmmword_180385A40 + 1) + 56));
  v7 = ++*(_DWORD *)(v6 + 436);
  if ( *(_DWORD *)(v6 + 320) >= v7 )
    v7 = *(_DWORD *)(v6 + 320);
  *(_DWORD *)(v6 + 320) = v7;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v17);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
  *(_QWORD *)&v17 = this;
  *((_QWORD *)&v17 + 1) = v16;
  v18[1] = v17;
  v19 = 1;
  optval = **((_QWORD **)this + 30);
  if ( setsockopt(*(_QWORD *)v16[0], 0xFFFF, 28683, (const char *)&optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1DD,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v9);
LABEL_8:
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)v16[0], -2147467259);
    if ( v16[1] )
      std::_Ref_count_base::_Decref(v16[1]);
    return (unsigned int)LastError;
  }
  v21 = 7;
  *(_QWORD *)&v17 = 1LL;
  *((_QWORD *)&v17 + 1) = &v21;
  v18[0] = v17;
  LOBYTE(v8) = 1;
  LastError = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v16[0], v8, v18);
  if ( LastError < 0 )
  {
    v12 = 484LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)LastError);
    goto LABEL_8;
  }
  if ( (_WORD)dword_180385B26 != 3 && (_WORD)dword_180385B26 != 4 )
    v3 = 0;
  if ( !v3 )
  {
    v23 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v22, 0);
    *(_QWORD *)&v17 = 4LL;
    *((_QWORD *)&v17 + 1) = &v23;
    v18[0] = v17;
    LOBYTE(v13) = 2;
    LastError = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v16[0], v13, v18);
    if ( LastError < 0 )
    {
      v12 = 489LL;
      goto LABEL_13;
    }
    LastError = Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(v14, v16[0]);
    if ( LastError < 0 )
    {
      v12 = 491LL;
      goto LABEL_13;
    }
    LOWORD(v22) = 0;
    active = Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(this, v16[0], 0LL);
    if ( active < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1EC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)active);
  }
  LastError = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v16[0]);
  if ( LastError < 0 )
  {
    v12 = 495LL;
    goto LABEL_13;
  }
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  return 0LL;
}
