/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180036028 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180036EF0 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180037008 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___::_ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___ @ 0x1800715B0 (wil--details--ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___--_ScopeExitFn__lambda_7164.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004210 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800049B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180037914 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180050DC0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005AAA0 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18005C0D8 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006EA94 (-Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800747A0 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800799D8 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007CD5C (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007F61C (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087350 (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800AA0CC (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AA268 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B56CC (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1800C1BAC (-StopRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?CancelTimers@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4DF0 (-CancelTimers@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EC38C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x180100950 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18016218C (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@PEBDV-.c)
 *     ?ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017FC90 (-ShutdownConsumerThreads@TenantManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A551C (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ABDCC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7B0C (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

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
  Microsoft::Diagnostics::AgentManager *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // rcx
  Microsoft::Diagnostics::TenantManager *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  Microsoft::Diagnostics::EscalationEngine *v18; // rcx
  Concurrency::details::_CancellationTokenState **v19; // rcx
  Microsoft::Diagnostics::SchemaRequestManager *v20; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v21; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  Microsoft::Diagnostics::UtcWatchdog *v26; // rcx
  winrt::impl *v27; // rcx
  RTL_SRWLOCK *factory_cache; // rsi
  PVOID Ptr; // rdi
  PVOID *v30; // rax
  __int64 v31; // rcx
  const char *v32; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    v2 = *((_QWORD *)this + 178);
    if ( v2 )
      Concurrency::details::_CancellationTokenState::_Cancel(*(Concurrency::details::_CancellationTokenState **)(v2 + 1072));
    v3 = *((_QWORD *)this + 211);
    if ( v3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v3 + 200),
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 211),
        0);
    }
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 201);
    if ( v4 )
      Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(v4);
    v5 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 200);
    if ( v5 )
      Microsoft::Diagnostics::SystemStateManager::EndTimers(v5);
    if ( *((_QWORD *)this + 203) )
    {
      v6 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v5, &unk_1801F9140);
      v7 = retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          970LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v6);
      v8 = Microsoft::Diagnostics::UtcApiManager::StopRpcServer(v7, &unk_1801F9260);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          971LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v8);
    }
    v9 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 204);
    if ( v9 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v9);
    if ( (unsigned __int64)(*((_QWORD *)this + 182) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 181) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 182), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 182,
        0LL);
    }
    if ( *((_QWORD *)this + 181) )
    {
      Microsoft::Diagnostics::ScenarioManager::CancelTimers(v9);
      if ( *((_BYTE *)this + 1726) )
        Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(*((Microsoft::Diagnostics::ScenarioManager **)this
                                                                        + 181));
    }
    v10 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 208);
    if ( v10 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v10);
    v11 = *((_QWORD *)this + 210);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    if ( *((_QWORD *)this + 209) )
      Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1802D6868);
    v12 = *((_QWORD *)this + 183);
    if ( v12 )
    {
      SetEvent(*(HANDLE *)(v12 + 424));
      v13 = (char *)*((_QWORD *)this + 184);
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v13, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 184,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 183), (char *)this + 1768);
    }
    v14 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 205);
    if ( v14 )
      Microsoft::Diagnostics::TenantManager::ShutdownConsumerThreads(v14);
    v15 = 0LL;
    if ( !*((_BYTE *)this + 1725) )
      v15 = *(_QWORD *)this;
    v16 = *((_QWORD *)this + 179);
    if ( v16 )
    {
      *(_BYTE *)(v16 + 161) = 1;
      *(_QWORD *)(v16 + 168) = v15;
    }
    v17 = *((_QWORD *)this + 178);
    if ( v17 )
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v17 + 928));
    if ( (unsigned __int64)(*((_QWORD *)this + 180) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 179) + 88LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 180), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 180,
        0LL);
    }
    v18 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 189);
    if ( v18 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v18);
    v19 = (Concurrency::details::_CancellationTokenState **)*((_QWORD *)this + 193);
    if ( v19 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v19);
    v20 = (Microsoft::Diagnostics::SchemaRequestManager *)*((_QWORD *)this + 206);
    if ( v20 )
      Microsoft::Diagnostics::SchemaRequestManager::Save(v20);
    v21 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 213);
    if ( v21 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v21);
    v22 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 202);
    if ( v22 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v22);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (char *)this + 1712,
      0LL);
    v26 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 211);
    if ( v26 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v26);
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v23, v24, v25);
    factory_cache = (RTL_SRWLOCK *)winrt::impl::get_factory_cache(v27);
    AcquireSRWLockExclusive(factory_cache);
    Ptr = factory_cache[1].Ptr;
    while ( Ptr )
    {
      AcquireSRWLockExclusive((PSRWLOCK)Ptr + 1);
      if ( *((_QWORD *)Ptr + 2) )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)Ptr + 2);
      ReleaseSRWLockExclusive((PSRWLOCK)Ptr + 1);
      v30 = (PVOID *)factory_cache[1].Ptr;
      Ptr = *v30;
      factory_cache[1].Ptr = *v30;
    }
    ReleaseSRWLockExclusive(factory_cache);
    sqlite3_shutdown(v31);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v32);
  }
  return result;
}
