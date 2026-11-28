/*
 * XREFs of ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190
 * Callers:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180042C94 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x180042CB8 (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180042D10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x1800447D0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180089BE0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B4B74 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800B62E0 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0244 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E236C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E4B50 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18011AEA4 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D094 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DA18 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180133CC0 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180133E60 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x1801426AC (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180145E98 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180146AD8 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BD70 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801729B0 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18017528C (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180175978 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179988 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017B88C (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017E018 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18017E910 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180182040 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     _lambda_d7041aa76da7d08c4234cca4d608d693_::operator() @ 0x18018B058 (_lambda_d7041aa76da7d08c4234cca4d608d693_--operator().c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019D5F8 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019E0A4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5DB0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD7B4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B37AC (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B8448 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801CA4F0 (-GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAUtagDIAGNOSTIC_DATA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CC128 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DAB8C (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB1BC (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DB248 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF020 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E6F60 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E822C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ED9EC (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2B20 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D0C (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18021E640 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18021EBDC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180220794 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022700C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802294A4 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180229ABC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180250254 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252898 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802529CC (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180252B84 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180257A44 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18025F440 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025FDDC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264C34 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800E455C (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800E5174 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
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
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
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
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
            v6);
          JUMPOUT(0x1800442DFLL);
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
