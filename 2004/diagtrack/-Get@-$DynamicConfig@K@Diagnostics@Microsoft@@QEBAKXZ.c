/*
 * XREFs of ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18003EEA8 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180046F28 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x180046F4C (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180060854 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C0224 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CCB88 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800CEDF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800CF790 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18010F250 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125A7C (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180139930 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180139AD0 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x180149EE4 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014D558 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014E128 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180153064 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175290 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18017B0B4 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18017D4CC (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18017DBB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018190C (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801837DC (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180185EB8 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801867B0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180189E20 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     _lambda_d7041aa76da7d08c4234cca4d608d693_::operator() @ 0x180193340 (_lambda_d7041aa76da7d08c4234cca4d608d693_--operator().c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019F5B4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A00BC (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A7DD0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AF7D4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3EF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B8CE8 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801CADEC (-GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAUtagDIAGNOSTIC_DATA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CCA24 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DB3AC (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB9DC (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DBA68 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF840 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E77C0 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E8A8C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EE24C (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3390 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F357C (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18021E600 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18021EB9C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180220754 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x180226F8C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180228774 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228D8C (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18024ED74 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802513B8 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802514E4 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025169C (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025654C (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18025DF50 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025E8EC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180263744 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800CE6FC (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800CF414 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(__int64 a1)
{
  __int16 *v1; // rbx
  __int16 *v2; // rsi
  signed __int8 v3; // r14
  int v5; // eax
  const char *v6; // r9
  int v7; // ecx
  unsigned int v8; // ebp
  int v9; // eax
  struct _Mtx_internal_imp_t *v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( !v5 )
  {
    v1 = (__int16 *)(a1 + 88);
    v2 = (__int16 *)(a1 + 94);
    v3 = 0;
    goto LABEL_3;
  }
  std::_Throw_C_error(v5);
  do
  {
    std::_Throw_C_error(v9);
    while ( !*(_BYTE *)(a1 + 218) )
    {
      while ( 1 )
      {
        ++v1;
LABEL_3:
        if ( v1 == v2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x157,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
            v6);
          __debugbreak();
        }
        v7 = *v1;
        if ( v7 == 2 )
          break;
        if ( !*v1 )
        {
          v8 = *(_DWORD *)(a1 + 96);
          goto LABEL_7;
        }
        if ( v7 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x185,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
            v6);
          JUMPOUT(0x18004856FLL);
        }
        if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), v3, 1) == 1 )
          *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(a1);
        if ( *(_BYTE *)(a1 + 169) )
        {
          v8 = *(_DWORD *)(a1 + 172);
          goto LABEL_7;
        }
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), v3, 1) == 1 )
        *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
    }
    v8 = *(_DWORD *)(a1 + 220);
LABEL_7:
    v9 = _Mtx_unlock(v11);
  }
  while ( v9 );
  return v8;
}
