/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180039154 (-HandleStopEvent@@YAJXZ.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x180039560 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18003A63C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18003A7F4 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180072104 (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1800786B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800032A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003B00 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     InterlockedFlushSList_0 @ 0x180012675 (InterlockedFlushSList_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180039328 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AB54 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18004C378 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180055054 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x180074EB8 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007C6A4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x18007D80C (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180080D1C (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800847E8 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CBFC (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E3D0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B5B1C (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B5CDC (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BD19C (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7FD0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800F2DEC (-Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4730 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ.c)
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800F7340 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801176B8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012DEB8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801BC7DC (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801D942C (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801D94D8 (-UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5D4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212134 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180225210 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v7; // rcx
  Microsoft::Diagnostics::SystemStateManager *v8; // rcx
  int v9; // eax
  Microsoft::Diagnostics::ApiServer *v10; // rcx
  int v11; // eax
  int v12; // eax
  Microsoft::Diagnostics::UserManager *v13; // rcx
  LARGE_INTEGER *v14; // r15
  Microsoft::Diagnostics::RemoteAggregatorManager *v15; // rcx
  Microsoft::Diagnostics::ScenarioManager *v16; // rcx
  Microsoft::Diagnostics::AgentManager *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  char *v20; // rcx
  __int64 **v21; // rbx
  __int64 *v22; // rbx
  __int64 v23; // rax
  Microsoft::Diagnostics::Tenant *v24; // rbx
  Microsoft::Diagnostics::ManagedAggregatorManager *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rcx
  Microsoft::Diagnostics::EscalationEngine *v31; // rcx
  Concurrency::details::_CancellationTokenState **v32; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v33; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v34; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v35; // rcx
  Microsoft::Diagnostics::ApiServer *v36; // rcx
  int v37; // eax
  Microsoft::Diagnostics::ApiServer *v38; // rcx
  int v39; // eax
  int v40; // eax
  winrt::impl *v41; // rcx
  _SLIST_HEADER *factory_cache; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  PSLIST_ENTRY v45; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v47; // r9
  __int128 v48; // rt0
  unsigned __int8 v49; // tt
  const char *v50; // r9
  __int64 result; // rax
  unsigned int v52; // [rsp+30h] [rbp-638h] BYREF
  __int16 v53; // [rsp+34h] [rbp-634h]
  __int64 v54; // [rsp+38h] [rbp-630h] BYREF
  Microsoft::Diagnostics::Tenant *v55; // [rsp+40h] [rbp-628h] BYREF
  _Mtx_t v56; // [rsp+60h] [rbp-608h] BYREF
  char v57; // [rsp+68h] [rbp-600h]
  __int64 v58; // [rsp+70h] [rbp-5F8h]
  __int128 v59; // [rsp+80h] [rbp-5E8h]
  __int128 v60; // [rsp+90h] [rbp-5D8h]
  __int128 v61; // [rsp+A0h] [rbp-5C8h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-5B8h] BYREF
  __int128 v63; // [rsp+C0h] [rbp-5A8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+D0h] [rbp-598h] BYREF
  _CONTEXT ContextRecord; // [rsp+170h] [rbp-4F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v58 = -2LL;
  v53 = 4;
  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v56,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1920));
    if ( v57 )
    {
      v3 = _Mtx_unlock(v56);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
    v4 = *((_QWORD *)this + 211);
    if ( v4 )
      wil::details::SetEvent(*(wil::details **)(v4 + 496), v2);
    v5 = *((_QWORD *)this + 186);
    if ( v5 )
      Concurrency::details::_CancellationTokenState::_Cancel(*(Concurrency::details::_CancellationTokenState **)(v5 + 1016));
    v6 = *((_QWORD *)this + 218);
    if ( v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v6 + 200),
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 218),
        0);
    }
    v7 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 209);
    if ( v7 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v7);
    v8 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 208);
    if ( v8 )
      Microsoft::Diagnostics::SystemStateManager::EndTimers(v8);
    if ( *((_QWORD *)this + 211) )
    {
      v9 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v8, &unk_180291590);
      v10 = retaddr;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          943LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v9);
      v11 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v10, &unk_1802916B0);
      v8 = retaddr;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          944LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v11);
    }
    if ( *((_QWORD *)this + 226) )
    {
      v12 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v8, &unk_18029EE70);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          949LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v12);
    }
    v13 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 212);
    if ( v13 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v13);
    v14 = 0LL;
    v15 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 227);
    if ( v15 )
      v14 = (LARGE_INTEGER *)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v15);
    if ( (unsigned __int64)(*((_QWORD *)this + 190) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 189) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 190), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 190,
        0LL);
    }
    if ( *((_QWORD *)this + 204) )
    {
      v59 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_1803812E0);
    }
    v16 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 189);
    if ( v16 )
    {
      if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
      {
        v60 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
        Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_1803812E0);
        v16 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 189);
      }
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v16);
    }
    v17 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 215);
    if ( v17 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v17);
    v18 = *((_QWORD *)this + 217);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v19 = *((_QWORD *)this + 191);
    if ( v19 )
    {
      SetEvent(*(HANDLE *)(v19 + 424));
      v20 = (char *)*((_QWORD *)this + 192);
      if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v20, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 192,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 191), (char *)this + 1896);
    }
    v21 = (__int64 **)*((_QWORD *)this + 213);
    if ( v21 )
    {
      v22 = *v21;
      v23 = *v22;
      v54 = *v22;
      while ( (__int64 *)v23 != v22 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v23 + 64) + 64LL))(*(_QWORD *)(v23 + 64));
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v54);
        v23 = v54;
      }
      v55 = 0LL;
      v61 = *(_OWORD *)&off_180292848;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD *)this + 213), &v61, &v55);
      v24 = v55;
      if ( v55 )
      {
        if ( Microsoft::Diagnostics::Tenant::IsEnabled(v55) )
          Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
            xmmword_180381230,
            (Microsoft::Diagnostics::Tenant *)((char *)v24 + 128));
        *((_BYTE *)v24 + 176) = 0;
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (Concurrency::details::_RefCounter **)v24 + 21,
          0LL);
      }
    }
    v25 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 225);
    if ( v25 )
      Microsoft::Diagnostics::ManagedAggregatorManager::Stop(v25, *(_DWORD *)this);
    v26 = *((_QWORD *)this + 224);
    if ( v26 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::shared_timed_mutex>(
                               *((_QWORD *)this + 224),
                               *(unsigned int *)this) )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          26LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
          (const char *)0x8007015FLL);
        JUMPOUT(0x18007E158LL);
      }
      (*(void (__fastcall **)(wil::details::in1diag3 *))(v26 + 264))(retaddr);
    }
    v27 = *((_QWORD *)this + 230);
    if ( v27 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 8LL))(v27, *(unsigned int *)this);
    v28 = 0;
    if ( !*((_BYTE *)this + 1849) )
      v28 = *(_DWORD *)this;
    v29 = *((_QWORD *)this + 187);
    if ( v29 )
    {
      *(_BYTE *)(v29 + 241) = 1;
      *(_QWORD *)(v29 + 248) = v28;
    }
    v30 = *((_QWORD *)this + 186);
    if ( v30 )
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v30 + 872));
    if ( (unsigned __int64)(*((_QWORD *)this + 188) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 187) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 188), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 188,
        0LL);
    }
    v31 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 197);
    if ( v31 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v31);
    if ( *((_QWORD *)this + 216) )
    {
      Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1803812C0);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 216));
    }
    v32 = (Concurrency::details::_CancellationTokenState **)*((_QWORD *)this + 202);
    if ( v32 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v32);
    v33 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 220);
    if ( v33 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v33);
    v34 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 210);
    if ( v34 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v34);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 1824,
      0LL);
    v35 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 218);
    if ( v35 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v35);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 800));
    if ( *((_QWORD *)this + 211) )
    {
      v37 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v36, &unk_180291590);
      v38 = retaddr;
      if ( v37 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1116LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v37);
      v39 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v38, &unk_1802916B0);
      v36 = retaddr;
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1117LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v39);
    }
    if ( *((_QWORD *)this + 226) )
    {
      v40 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v36, &unk_18029EE70);
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1122LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v40);
    }
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this);
    factory_cache = winrt::impl::get_factory_cache(v41);
    v45 = InterlockedFlushSList_0(factory_cache);
    if ( v45 )
    {
      do
      {
        Next = v45->Next;
        v47 = v45[-1].Next;
        if ( v47 )
        {
          v44 = 0LL;
          v48 = (unsigned __int64)v45[-1].Next;
          v49 = _InterlockedCompareExchange128((volatile signed __int64 *)&v45[-1], 0LL, 0LL, (signed __int64 *)&v48);
          v43 = *((_QWORD *)&v48 + 1);
          if ( v49 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *, __int64))v47->Next[1].Next)(v47, v43);
        }
        v45 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v44, v43, v45);
    if ( v14 )
    {
      if ( !*((_BYTE *)this + 1857) )
      {
        v52 = *(_DWORD *)this + 500;
        v62 = *(_OWORD *)&off_18029AB80;
        v63 = *(_OWORD *)&off_18029AB90;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v63, (const void **)&v62, &v52);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v14, v52) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, v14);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x487,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v50);
  }
  return result;
}
