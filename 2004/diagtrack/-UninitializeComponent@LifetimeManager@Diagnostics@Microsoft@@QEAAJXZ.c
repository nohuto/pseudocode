/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x18016E584 (-HandleStopEvent@@YAJXZ.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x18016E698 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18016F47C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18016F608 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__lambda_ae11c269350108dcfc565245539b2370___::_lambda_call__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180182280 (wil--details--lambda_call__lambda_ae11c269350108dcfc565245539b2370___--_lambda_call__lambda_ae11.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180042D70 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18006F984 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800ADD48 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FBD90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_timed_mutex@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800FF0F4 (--$TryLockFor@Vshared_timed_mutex@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAVshared_time.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800FF460 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800FFF20 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1801355D4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180154AE0 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180158D44 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     InterlockedFlushSList_0 @ 0x180167251 (InterlockedFlushSList_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801754D4 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180182BC0 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?CancelInProgressDownloadsForShutdown@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801837B8 (-CancelInProgressDownloadsForShutdown@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801840BC (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A204 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18018B954 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018E940 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194BB0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ABCE4 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B1A24 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BAB70 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801DBC08 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E9980 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EF340 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x180228A74 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x180236FF0 (-StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1802370AC (-UnregisterRpcEndpoint@ApiServer@Diagnostics@Microsoft@@QEAAJPEAX@Z.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023C00C (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180257874 (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180265710 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rcx
  Microsoft::Diagnostics::SettingsManager *v3; // rcx
  __int64 v4; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v5; // rcx
  __int64 v6; // rsi
  _TP_TIMER *v7; // rbx
  int v8; // eax
  Microsoft::Diagnostics::ApiServer *v9; // rcx
  int v10; // eax
  int v11; // eax
  Microsoft::Diagnostics::UserManager *v12; // rcx
  Microsoft::Diagnostics::ScenarioManager *v13; // rcx
  Microsoft::Diagnostics::AgentManager *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char *v17; // rcx
  __int64 ***v18; // rax
  __int64 **v19; // rsi
  __int64 *v20; // rbx
  __int64 **v21; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // rcx
  Microsoft::Diagnostics::EscalationEngine *v34; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v35; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v36; // rcx
  Microsoft::Diagnostics::EventTranscriptManager *v37; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v38; // rcx
  Microsoft::Diagnostics::ApiServer *v39; // rcx
  int v40; // eax
  Microsoft::Diagnostics::ApiServer *v41; // rcx
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  PSLIST_ENTRY v46; // r8
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v48; // r9
  __int128 v49; // rt0
  unsigned __int8 v50; // tt
  const char *v51; // r9
  __int64 result; // rax
  int v53; // [rsp+20h] [rbp-648h]
  unsigned int v54; // [rsp+30h] [rbp-638h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-630h] BYREF
  __int16 v56; // [rsp+40h] [rbp-628h]
  Microsoft::Diagnostics::DevHealthMonTenant *v57; // [rsp+48h] [rbp-620h] BYREF
  void *v58; // [rsp+50h] [rbp-618h] BYREF
  _TP_TIMER *v59; // [rsp+70h] [rbp-5F8h]
  _BYTE v60[24]; // [rsp+78h] [rbp-5F0h] BYREF
  __int128 v61; // [rsp+90h] [rbp-5D8h]
  __int128 v62; // [rsp+A0h] [rbp-5C8h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-5B8h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-5A8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+D0h] [rbp-598h] BYREF
  _CONTEXT ContextRecord; // [rsp+170h] [rbp-4F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  try
  {
    v56 = 4;
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4LL);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>(v60, (char *)this + 2104);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v60);
    v2 = *((_QWORD *)this + 234);
    if ( v2 )
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(v2 + 496));
    v3 = (Microsoft::Diagnostics::SettingsManager *)*((_QWORD *)this + 209);
    if ( v3 )
      Microsoft::Diagnostics::SettingsManager::CancelInProgressDownloadsForShutdown(v3);
    v4 = *((_QWORD *)this + 241);
    if ( v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v4 + 200,
        0LL);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 241),
        0);
    }
    v5 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 232);
    if ( v5 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v5);
    v6 = *((_QWORD *)this + 231);
    if ( v6 )
    {
      *(_BYTE *)(v6 + 223) = 1;
      Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::SystemStateManager *)v6);
      std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 128));
      v59 = *(_TP_TIMER **)(v6 + 208);
      v7 = v59;
      *(_QWORD *)(v6 + 208) = 0LL;
      std::_Mutex_base::unlock((std::_Mutex_base *)(v6 + 128));
      if ( v7 )
        Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v7);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v6 + 880,
        0LL);
    }
    if ( *((_QWORD *)this + 234) )
    {
      v8 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v5, &unk_1802DC7A0);
      v9 = retaddr;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3BB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v8);
      v10 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v9, &unk_1802DD5B0);
      v5 = retaddr;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3BC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v10);
    }
    if ( *((_QWORD *)this + 249) )
    {
      v11 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(v5, &unk_1802DEE40);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v11);
    }
    v12 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 235);
    if ( v12 )
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v12);
    if ( (unsigned __int64)(*((_QWORD *)this + 213) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 212) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 213), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 213,
        0LL);
    }
    if ( *((_QWORD *)this + 227) )
    {
      v61 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180382A10
                                                                             + 1));
    }
    v13 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 212);
    if ( v13 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v13);
    v14 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 238);
    if ( v14 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v14);
    v15 = *((_QWORD *)this + 240);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v16 = *((_QWORD *)this + 214);
    if ( v16 )
    {
      SetEvent(*(HANDLE *)(v16 + 424));
      v17 = (char *)*((_QWORD *)this + 215);
      if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v17, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (__int64 *)this + 215,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 214), (char *)this + 2080);
    }
    v18 = (__int64 ***)*((_QWORD *)this + 236);
    if ( v18 )
    {
      v19 = *v18;
      v20 = **v18;
      while ( v20 != (__int64 *)v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20[8] + 64LL))(v20[8]);
        v21 = (__int64 **)v20[2];
        if ( *((_BYTE *)v21 + 25) )
        {
          for ( i = (__int64 *)v20[1]; !*((_BYTE *)i + 25) && v20 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v20 = i;
          v20 = i;
        }
        else
        {
          v20 = (__int64 *)v20[2];
          for ( j = *v21; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v20 = j;
        }
      }
      v57 = 0LL;
      v62 = *(_OWORD *)&off_1802D9240;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD **)this + 236), &v62, &v57);
      if ( v57 )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v57);
    }
    Timeout = 0LL;
    v24 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 250);
    if ( v24 )
    {
      v25 = Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        &Timeout,
        v25);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    }
    v26 = *((_QWORD *)this + 248);
    if ( v26 )
    {
      *(_DWORD *)(v26 + 184) = *(_DWORD *)this;
      v27 = *(void **)(v26 + 160);
      if ( v27 )
        SetEvent(v27);
      v28 = *(void **)(v26 + 176);
      if ( v28 )
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v28, 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v26 + 136,
        0LL);
    }
    v29 = *((_QWORD *)this + 247);
    if ( v29 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::shared_timed_mutex>(
                               *((_QWORD *)this + 247),
                               *(unsigned int *)this) )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x1A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
          (const char *)0x8007015FLL,
          v53);
        __debugbreak();
      }
      (*(void (__fastcall **)(wil::details::in1diag3 *))(v29 + 264))(retaddr);
    }
    v30 = *((_QWORD *)this + 253);
    if ( v30 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 16LL))(v30, *(unsigned int *)this);
    v31 = 0;
    if ( !*((_BYTE *)this + 2033) )
      v31 = *(_DWORD *)this;
    v32 = *((_QWORD *)this + 210);
    if ( v32 )
    {
      *(_BYTE *)(v32 + 241) = 1;
      *(_QWORD *)(v32 + 248) = v31;
    }
    v33 = *((_QWORD *)this + 209);
    if ( v33 )
      Microsoft::Diagnostics::TpSerialWork::Close((Microsoft::Diagnostics::TpSerialWork *)(v33 + 872));
    if ( (unsigned __int64)(*((_QWORD *)this + 211) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 210) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 211), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (__int64 *)this + 211,
        0LL);
    }
    v34 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 220);
    if ( v34 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v34);
    if ( *((_QWORD *)this + 239) )
    {
      Microsoft::Diagnostics::HeartBeat::Fire(*(&xmmword_1803829F0 + 1));
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 239));
    }
    v35 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 225);
    if ( v35 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v35);
    v36 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 243);
    if ( v36 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v36);
    v37 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 233);
    if ( v37 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v37);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 2008,
      0LL);
    v38 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 241);
    if ( v38 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v38);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 984));
    if ( *((_QWORD *)this + 234) )
    {
      v40 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v39, &unk_1802DC7A0);
      v41 = retaddr;
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x467,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v40);
      v42 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v41, &unk_1802DD5B0);
      v39 = retaddr;
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x468,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v42);
    }
    if ( *((_QWORD *)this + 249) )
    {
      v43 = Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoint(v39, &unk_1802DEE40);
      if ( v43 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x46D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v43);
    }
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this);
    v46 = InterlockedFlushSList_0(&`winrt::impl::get_factory_cache'::`2'::cache);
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
    if ( Timeout )
    {
      if ( !*((_BYTE *)this + 2041) )
      {
        v54 = *(_DWORD *)this + 500;
        v63 = *(_OWORD *)&off_1802D9110;
        v64 = *(_OWORD *)&off_1802D9120;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v64, &v63, &v54);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(Timeout, v54) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, Timeout);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&Timeout);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x492,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v51);
  }
  return result;
}
