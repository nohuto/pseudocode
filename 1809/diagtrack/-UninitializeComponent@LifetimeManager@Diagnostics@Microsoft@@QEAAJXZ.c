/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180042F4C (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180044174 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044338 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___::_ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180088534 (wil--details--ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___--_ScopeExitFn__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800033F0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004160 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     InterlockedFlushSList_0 @ 0x18001248A (InterlockedFlushSList_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180044F64 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006CC44 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18006E284 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007468C (-Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008ABE0 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C3B4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091AD4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180092BC8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180095710 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098D94 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009FF00 (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1778 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C9454 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9614 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D07A4 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9440 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800E9260 (-StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180117894 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012D6A8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801B4558 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180206B64 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212BCC (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v4; // rcx
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  int v6; // eax
  Microsoft::Diagnostics::UtcApiManager *v7; // rcx
  int v8; // eax
  Microsoft::Diagnostics::UserManager *v9; // rcx
  Microsoft::Diagnostics::ScenarioManager *v10; // rcx
  Microsoft::Diagnostics::AgentManager *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // rcx
  __int64 **v15; // rbx
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  Microsoft::Diagnostics::EscalationEngine *v21; // rcx
  Concurrency::details::_CancellationTokenState **v22; // rcx
  Microsoft::Diagnostics::SchemaRequestManager *v23; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v24; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v25; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v26; // rcx
  winrt::impl *v27; // rcx
  _SLIST_HEADER *factory_cache; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  PSLIST_ENTRY v31; // r8
  _SLIST_ENTRY *Next; // rdi
  _SLIST_ENTRY *v33; // r9
  __int128 v34; // rt0
  unsigned __int8 v35; // tt
  const char *v36; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v39; // [rsp+90h] [rbp+18h] BYREF

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    v2 = *((_QWORD *)this + 198);
    if ( v2 )
      Concurrency::details::_CancellationTokenState::_Cancel(*(Concurrency::details::_CancellationTokenState **)(v2 + 1024));
    v3 = *((_QWORD *)this + 231);
    if ( v3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v3 + 200),
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 231),
        0);
    }
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 221);
    if ( v4 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v4);
    v5 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 220);
    if ( v5 )
      Microsoft::Diagnostics::SystemStateManager::EndTimers(v5);
    if ( *((_QWORD *)this + 223) )
    {
      v6 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v5, &unk_180266710);
      v7 = retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          903LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v6);
      v8 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v7, &unk_180266830);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          904LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v8);
    }
    v9 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 224);
    if ( v9 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v9);
    if ( (unsigned __int64)(*((_QWORD *)this + 202) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 201) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 202), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 202,
        0LL);
    }
    if ( *((_QWORD *)this + 216) )
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_180344FF0);
    v10 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 201);
    if ( v10 )
    {
      if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
      {
        Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_180344FF0);
        v10 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 201);
      }
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v10);
    }
    v11 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 228);
    if ( v11 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v11);
    v12 = *((_QWORD *)this + 230);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v13 = *((_QWORD *)this + 203);
    if ( v13 )
    {
      SetEvent(*(HANDLE *)(v13 + 424));
      v14 = (char *)*((_QWORD *)this + 204);
      if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v14, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 204,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 203), (char *)this + 1952);
    }
    v15 = (__int64 **)*((_QWORD *)this + 225);
    if ( v15 )
    {
      v16 = *v15;
      v17 = *v16;
      v39 = *v16;
      while ( (__int64 *)v17 != v16 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v17 + 64) + 56LL))(*(_QWORD *)(v17 + 64));
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v39);
        v17 = v39;
      }
    }
    v18 = 0LL;
    if ( !*((_BYTE *)this + 1909) )
      v18 = *(_QWORD *)this;
    v19 = *((_QWORD *)this + 199);
    if ( v19 )
    {
      *(_BYTE *)(v19 + 241) = 1;
      *(_QWORD *)(v19 + 248) = v18;
    }
    v20 = *((_QWORD *)this + 198);
    if ( v20 )
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v20 + 880));
    if ( (unsigned __int64)(*((_QWORD *)this + 200) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 199) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 200), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 200,
        0LL);
    }
    v21 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 209);
    if ( v21 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v21);
    if ( *((_QWORD *)this + 229) )
    {
      Microsoft::Diagnostics::HeartBeat::Fire(xmmword_180344FD0);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 229));
    }
    v22 = (Concurrency::details::_CancellationTokenState **)*((_QWORD *)this + 214);
    if ( v22 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v22);
    v23 = (Microsoft::Diagnostics::SchemaRequestManager *)*((_QWORD *)this + 226);
    if ( v23 )
      Microsoft::Diagnostics::SchemaRequestManager::Save(v23);
    v24 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 233);
    if ( v24 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v24);
    v25 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 222);
    if ( v25 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v25);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (char *)this + 1896,
      0LL);
    v26 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 231);
    if ( v26 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v26);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 800));
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this);
    factory_cache = winrt::impl::get_factory_cache(v27);
    v31 = InterlockedFlushSList_0(factory_cache);
    if ( v31 )
    {
      do
      {
        Next = v31->Next;
        v33 = v31[-1].Next;
        if ( v33 )
        {
          v30 = 0LL;
          v34 = (unsigned __int64)v31[-1].Next;
          v35 = _InterlockedCompareExchange128((volatile signed __int64 *)&v31[-1], 0LL, 0LL, (signed __int64 *)&v34);
          v29 = *((_QWORD *)&v34 + 1);
          if ( v35 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *, __int64))v33->Next[1].Next)(v33, v29);
        }
        v31 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v30, v29, v31);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v36);
  }
  return result;
}
