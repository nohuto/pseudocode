/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1800434D4 (-HandleStopEvent@@YAJXZ.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x1800438F8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800449DC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x18007D1F4 (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008369C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180003540 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003CB0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     InterlockedFlushSList_0 @ 0x180012949 (InterlockedFlushSList_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042EA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180054B74 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18005EEC4 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FEE8 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087694 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x1800887FC (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008BD0C (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008F7D8 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097BDC (-EndTimers@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800993B0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800AFC58 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BCF7C (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800BD13C (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C45FC (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CF4F0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800F2A1C (-Stop@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4390 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ.c)
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800F6FA0 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011732C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012DAC8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801BC62C (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801D924C (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801D92F8 (-UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180204494 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180216FF4 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022A0D0 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  wil::details *v6; // rcx
  __int64 v7; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v8; // rcx
  Microsoft::Diagnostics::SystemStateManager *v9; // rcx
  int v10; // eax
  Microsoft::Diagnostics::ApiServer *v11; // rcx
  int v12; // eax
  int v13; // eax
  Microsoft::Diagnostics::UserManager *v14; // rcx
  LARGE_INTEGER *v15; // r15
  Microsoft::Diagnostics::RemoteAggregatorManager *v16; // rcx
  Microsoft::Diagnostics::ScenarioManager *v17; // rcx
  Microsoft::Diagnostics::AgentManager *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *v21; // rcx
  __int64 **v22; // rbx
  __int64 *v23; // rbx
  __int64 v24; // rax
  Microsoft::Diagnostics::Tenant *v25; // rbx
  Microsoft::Diagnostics::ManagedAggregatorManager *v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rcx
  Microsoft::Diagnostics::EscalationEngine *v32; // rcx
  Concurrency::details::_CancellationTokenState **v33; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v34; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v35; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v36; // rcx
  Microsoft::Diagnostics::ApiServer *v37; // rcx
  int v38; // eax
  Microsoft::Diagnostics::ApiServer *v39; // rcx
  int v40; // eax
  int v41; // eax
  winrt::impl *v42; // rcx
  _SLIST_HEADER *factory_cache; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  PSLIST_ENTRY v46; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v48; // r9
  __int128 v49; // rt0
  unsigned __int8 v50; // tt
  const char *v51; // r9
  __int64 result; // rax
  unsigned int v53; // [rsp+30h] [rbp-638h] BYREF
  __int16 v54; // [rsp+34h] [rbp-634h]
  __int64 v55; // [rsp+38h] [rbp-630h] BYREF
  Microsoft::Diagnostics::Tenant *v56; // [rsp+40h] [rbp-628h] BYREF
  _Mtx_t v57; // [rsp+60h] [rbp-608h] BYREF
  char v58; // [rsp+68h] [rbp-600h]
  __int64 v59; // [rsp+70h] [rbp-5F8h]
  __int128 v60; // [rsp+80h] [rbp-5E8h]
  __int128 v61; // [rsp+90h] [rbp-5D8h]
  __int128 v62; // [rsp+A0h] [rbp-5C8h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-5B8h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-5A8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+D0h] [rbp-598h] BYREF
  _CONTEXT ContextRecord; // [rsp+170h] [rbp-4F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v59 = -2LL;
  v54 = 4;
  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v57,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2016));
    if ( v58 )
    {
      v3 = _Mtx_unlock(v57);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
    v4 = *((_QWORD *)this + 223);
    if ( v4 )
      wil::details::SetEvent(*(wil::details **)(v4 + 496), v2);
    v5 = *((_QWORD *)this + 198);
    if ( v5 )
    {
      v6 = *(wil::details **)(v5 + 984);
      if ( v6 )
        wil::details::SetEvent(v6, v2);
    }
    v7 = *((_QWORD *)this + 230);
    if ( v7 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v7 + 200),
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 230),
        0);
    }
    v8 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 221);
    if ( v8 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v8);
    v9 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 220);
    if ( v9 )
      Microsoft::Diagnostics::SystemStateManager::EndTimers(v9);
    if ( *((_QWORD *)this + 223) )
    {
      v10 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v9, &unk_1802957E0);
      v11 = retaddr;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          943LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v10);
      v12 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v11, &unk_180295900);
      v9 = retaddr;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          944LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v12);
    }
    if ( *((_QWORD *)this + 238) )
    {
      v13 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v9, &unk_1802A2F50);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          949LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v13);
    }
    v14 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 224);
    if ( v14 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v14);
    v15 = 0LL;
    v16 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 239);
    if ( v16 )
      v15 = (LARGE_INTEGER *)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v16);
    if ( (unsigned __int64)(*((_QWORD *)this + 202) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 201) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 202), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 202,
        0LL);
    }
    if ( *((_QWORD *)this + 216) )
    {
      v60 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_1803863F0);
    }
    v17 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 201);
    if ( v17 )
    {
      if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
      {
        v61 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
        Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_1803863F0);
        v17 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 201);
      }
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v17);
    }
    v18 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 227);
    if ( v18 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v18);
    v19 = *((_QWORD *)this + 229);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = *((_QWORD *)this + 203);
    if ( v20 )
    {
      SetEvent(*(HANDLE *)(v20 + 424));
      v21 = (char *)*((_QWORD *)this + 204);
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v21, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 204,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 203), (char *)this + 1992);
    }
    v22 = (__int64 **)*((_QWORD *)this + 225);
    if ( v22 )
    {
      v23 = *v22;
      v24 = *v23;
      v55 = *v23;
      while ( (__int64 *)v24 != v23 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v24 + 64) + 64LL))(*(_QWORD *)(v24 + 64));
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v55);
        v24 = v55;
      }
      v56 = 0LL;
      v62 = *(_OWORD *)&off_180296AD8;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD *)this + 225), &v62, &v56);
      v25 = v56;
      if ( v56 )
      {
        if ( Microsoft::Diagnostics::Tenant::IsEnabled(v56) )
          Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
            xmmword_180386340,
            (Microsoft::Diagnostics::Tenant *)((char *)v25 + 128));
        *((_BYTE *)v25 + 176) = 0;
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          (Concurrency::details::_RefCounter **)v25 + 21,
          0LL);
      }
    }
    v26 = (Microsoft::Diagnostics::ManagedAggregatorManager *)*((_QWORD *)this + 237);
    if ( v26 )
      Microsoft::Diagnostics::ManagedAggregatorManager::Stop(v26, *(_DWORD *)this);
    v27 = *((_QWORD *)this + 236);
    if ( v27 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::shared_timed_mutex>(
                               *((_QWORD *)this + 236),
                               *(unsigned int *)this) )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          26LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
          (const char *)0x8007015FLL);
        JUMPOUT(0x18008914DLL);
      }
      (*(void (__fastcall **)(wil::details::in1diag3 *))(v27 + 264))(retaddr);
    }
    v28 = *((_QWORD *)this + 242);
    if ( v28 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 8LL))(v28, *(unsigned int *)this);
    v29 = 0;
    if ( !*((_BYTE *)this + 1945) )
      v29 = *(_DWORD *)this;
    v30 = *((_QWORD *)this + 199);
    if ( v30 )
    {
      *(_BYTE *)(v30 + 241) = 1;
      *(_QWORD *)(v30 + 248) = v29;
    }
    v31 = *((_QWORD *)this + 198);
    if ( v31 )
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v31 + 872));
    if ( (unsigned __int64)(*((_QWORD *)this + 200) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 199) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 200), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 200,
        0LL);
    }
    v32 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 209);
    if ( v32 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v32);
    if ( *((_QWORD *)this + 228) )
    {
      Microsoft::Diagnostics::HeartBeat::Fire(xmmword_1803863D0);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 228));
    }
    v33 = (Concurrency::details::_CancellationTokenState **)*((_QWORD *)this + 214);
    if ( v33 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v33);
    v34 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 232);
    if ( v34 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v34);
    v35 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 222);
    if ( v35 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v35);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 1920,
      0LL);
    v36 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 230);
    if ( v36 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v36);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 800));
    if ( *((_QWORD *)this + 223) )
    {
      v38 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v37, &unk_1802957E0);
      v39 = retaddr;
      if ( v38 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1116LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v38);
      v40 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v39, &unk_180295900);
      v37 = retaddr;
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1117LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v40);
    }
    if ( *((_QWORD *)this + 238) )
    {
      v41 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v37, &unk_1802A2F50);
      if ( v41 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1122LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v41);
    }
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this);
    factory_cache = winrt::impl::get_factory_cache(v42);
    v46 = InterlockedFlushSList_0(factory_cache);
    if ( v46 )
    {
      do
      {
        Next = v46->Next;
        v48 = v46[-1].Next;
        if ( v48 )
        {
          v45 = 0LL;
          v49 = (unsigned __int64)v46[-1].Next;
          v50 = _InterlockedCompareExchange128((volatile signed __int64 *)&v46[-1], 0LL, 0LL, (signed __int64 *)&v49);
          v44 = *((_QWORD *)&v49 + 1);
          if ( v50 != 0 )
            ((void (__fastcall *)(_SLIST_ENTRY *, __int64))v48->Next[1].Next)(v48, v44);
        }
        v46 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown(v45, v44, v46);
    if ( v15 )
    {
      if ( !*((_BYTE *)this + 1953) )
      {
        v53 = *(_DWORD *)this + 500;
        v63 = *(_OWORD *)&off_18029EEC0;
        v64 = *(_OWORD *)&off_18029EED0;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v64, (const void **)&v63, &v53);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v15, v53) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, v15);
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
                           v51);
  }
  return result;
}
