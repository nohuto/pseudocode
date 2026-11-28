/*
 * XREFs of ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18018D5D0 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B15E8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C8024 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800CDAE0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D03C0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1BD8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E320C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801257F8 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18012601C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801322A0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180160278 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180161980 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18017AD18 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017CC98 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180186168 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186B08 (--$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentManager.c)
 *     ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180186B40 (--$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_t.c)
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186C18 (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 *     ??$make_unique@VAsimovUploadQueue@Diagnostics@Microsoft@@V?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@5@H$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadQueue@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadQueue@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAH@Z @ 0x180186C50 (--$make_unique@VAsimovUploadQueue@Diagnostics@Microsoft@@V-$unique_ptr@VAsimovEndpointConfigInPr.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBVsz_wstring_view@@AEBV?$bitset@$08@0@@Z @ 0x180186DBC (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV-$bitset@$08@.c)
 *     ??$make_unique@VKillSwitchManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186E30 (--$make_unique@VKillSwitchManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VKillSwi.c)
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186E9C (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186ECC (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180186F04 (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N_N_N$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N00@Z @ 0x18018708C (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@_N_N_N$0A@@std@@YA-AV-$unique_ptr@VSettin.c)
 *     ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801871D8 (--$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180187210 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180187268 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180187358 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180187420 (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x1801876FC (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801892A8 (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180189338 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U?$default_delete@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180189358 (--1-$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 *     ??1?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018937C (--1-$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U-$default_delete@VKillSwitchManager@D.c)
 *     ??1?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018939C (--1-$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U-$default_delete@VLatencyData@Diagnostics@M.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018941C (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18018B034 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018B1A4 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18018C87C (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18018CC24 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x18018CC94 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x18018CE70 (-GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180191578 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wi.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801916B4 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801916E4 (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180192744 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x180199EC0 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AE6CC (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProc(
        Microsoft::Diagnostics::LifetimeManager *this,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a2)
{
  WCHAR *v4; // rdi
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  __int64 v7; // rcx
  const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *v8; // rax
  const WCHAR *v9; // rcx
  wchar_t **v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  _QWORD *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 *v29; // rax
  __int64 v30; // rcx
  const char *v31; // r9
  __int64 *v32; // rdi
  _QWORD *v33; // rbx
  Microsoft::Diagnostics::SqliteEventStore **v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // edx
  __int64 *v39; // rax
  __int64 v40; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer **v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 *v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edx
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 *v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // eax
  unsigned int v52; // eax
  int v53; // [rsp+20h] [rbp-E0h]
  int v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+20h] [rbp-E0h]
  char v58; // [rsp+50h] [rbp-B0h] BYREF
  char v59; // [rsp+51h] [rbp-AFh] BYREF
  bool v60; // [rsp+52h] [rbp-AEh] BYREF
  bool v61; // [rsp+53h] [rbp-ADh] BYREF
  _BYTE v62[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v63; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v64; // [rsp+60h] [rbp-A0h] BYREF
  int EventBufferMaxBytes; // [rsp+64h] [rbp-9Ch] BYREF
  int CriticalEventBufferMaxEvents; // [rsp+68h] [rbp-98h] BYREF
  int NormalEventBufferMaxEvents; // [rsp+6Ch] [rbp-94h] BYREF
  int v68; // [rsp+70h] [rbp-90h] BYREF
  __int64 v69; // [rsp+78h] [rbp-88h] BYREF
  void (__fastcall ***v70)(_QWORD, __int64); // [rsp+80h] [rbp-80h] BYREF
  __int64 *v71; // [rsp+88h] [rbp-78h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-60h]
  __m128i v74; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  void *v76; // [rsp+D0h] [rbp-30h] BYREF
  void (__fastcall ***v77)(_QWORD, __int64); // [rsp+D8h] [rbp-28h] BYREF
  void (__fastcall ***v78)(_QWORD, __int64); // [rsp+E0h] [rbp-20h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v79; // [rsp+E8h] [rbp-18h] BYREF
  void (__fastcall ***v80)(_QWORD, __int64); // [rsp+F0h] [rbp-10h] BYREF
  void (__fastcall ***v81)(_QWORD, __int64); // [rsp+F8h] [rbp-8h] BYREF
  void (__fastcall ***v82)(_QWORD, __int64); // [rsp+100h] [rbp+0h] BYREF
  Microsoft::Diagnostics::LatencyData *v83; // [rsp+108h] [rbp+8h] BYREF
  void (__fastcall ***v84)(_QWORD, __int64); // [rsp+110h] [rbp+10h] BYREF
  Microsoft::Diagnostics::AsimovEventSerializer *v85; // [rsp+118h] [rbp+18h] BYREF
  Microsoft::Diagnostics::KillSwitchManager *v86; // [rsp+120h] [rbp+20h] BYREF
  void (__fastcall ***v87)(_QWORD, __int64); // [rsp+128h] [rbp+28h] BYREF
  void (__fastcall ***v88)(_QWORD, __int64); // [rsp+130h] [rbp+30h] BYREF
  void *v89; // [rsp+138h] [rbp+38h] BYREF
  void (__fastcall ***v90[2])(_QWORD, __int64); // [rsp+140h] [rbp+40h] BYREF
  __int128 v91; // [rsp+150h] [rbp+50h]
  __int128 v92; // [rsp+160h] [rbp+60h]
  __int128 v93; // [rsp+170h] [rbp+70h]
  int v94; // [rsp+180h] [rbp+80h] BYREF
  void *v95; // [rsp+188h] [rbp+88h]
  __int64 v96; // [rsp+190h] [rbp+90h]
  __int128 v97; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v98; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v99; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v100; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v101; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v102; // [rsp+1F0h] [rbp+F0h] BYREF
  __m128i v103; // [rsp+200h] [rbp+100h] BYREF
  __m128i v104; // [rsp+210h] [rbp+110h] BYREF
  __m128i v105; // [rsp+220h] [rbp+120h] BYREF
  __m128i v106; // [rsp+230h] [rbp+130h] BYREF
  __m128i v107; // [rsp+240h] [rbp+140h] BYREF
  __m128i v108; // [rsp+250h] [rbp+150h] BYREF
  __int128 v109; // [rsp+260h] [rbp+160h] BYREF
  __int128 v110; // [rsp+270h] [rbp+170h] BYREF
  __int128 v111; // [rsp+280h] [rbp+180h] BYREF
  __int128 v112; // [rsp+290h] [rbp+190h] BYREF
  _SECURITY_ATTRIBUTES v113; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v114[3]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _DWORD v115[5]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v116; // [rsp+2E4h] [rbp+1E4h] BYREF
  WCHAR v117[16]; // [rsp+2E8h] [rbp+1E8h] BYREF
  Microsoft::Diagnostics::LifetimeManager *retaddr; // [rsp+338h] [rbp+238h]

  v4 = (WCHAR *)((char *)a2 + 32);
  v5 = *((_QWORD *)a2 + 6);
  v6 = (const WCHAR *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) >= 8uLL )
    v6 = *(const WCHAR **)v4;
  *(_QWORD *)&v91 = v6;
  *((_QWORD *)&v91 + 1) = v5;
  v7 = *((_QWORD *)a2 + 2);
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig **)a2;
  *(_QWORD *)&v93 = v8;
  *((_QWORD *)&v93 + 1) = v7;
  v97 = v91;
  v98 = v93;
  Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(&v98, &v97);
  *((_BYTE *)this + 2043) = 1;
  v63 = 0LL;
  v99 = *(__m128i *)&off_1802D0C10;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v99, &v63, 0xF003Fu) < 0 )
  {
LABEL_25:
    v51 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2FE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v51);
    __debugbreak();
  }
  v9 = v4;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v4;
  if ( GetFileAttributesW(v9) == -1 )
  {
    v52 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x304,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)v52);
    __debugbreak();
  }
  v69 = 0LL;
  v100 = *(__m128i *)&off_1802D84B0;
  v101 = *(__m128i *)&off_1802D0C10;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v101, &v100, &v69) >= 0 )
    _InterlockedExchange((volatile __int32 *)this, v69);
  v10 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  if ( !*((_BYTE *)this + 2297) )
    v10 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
  v102 = *(_OWORD *)v10;
  Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion((__int64)this, &v102, 0);
  v103 = *(__m128i *)&off_1802D8440;
  v11 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v103, &v63, 0LL, v53, 0);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x310,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v104 = *(__m128i *)&off_1802D8450;
  v12 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v104, &v63, 0LL, v54, 0);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x311,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v105 = *(__m128i *)&off_1802D8430;
  v13 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v105, &v63, 0LL, v55, 0);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x312,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v106 = *(__m128i *)&off_1802D84E0;
  v14 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v106, &v63, 0LL, v56, 0);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x313,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  v107 = *(__m128i *)&off_1802D84D0;
  v15 = Microsoft::Diagnostics::Utils::Registry::CreateGuaranteedVolatileKey((__int64)retaddr, &v107, &v63);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x314,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v15);
    JUMPOUT(0x180190C38LL);
  }
  v108 = *(__m128i *)&off_1802D8420;
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(SecurityDescriptor, &v108);
  v74.m128i_i32[0] = 24;
  v74.m128i_i64[1] = (__int64)SecurityDescriptor[0];
  LODWORD(v75) = 0;
  *(__m128i *)&v113.nLength = v74;
  *(_QWORD *)&v113.bInheritHandle = v75;
  v74 = *(__m128i *)&off_1802D8410;
  v16 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v74, &v63, &v113, v57, 0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x319,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v16);
  v94 = 1;
  v95 = &Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback;
  v96 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (char *)this + 2008,
    0LL);
  v17 = Pdcv2ActivationClientRegister(77LL, &v94, (char *)this + 2008);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x321,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v17);
  v18 = operator new(8uLL);
  *v18 = 0LL;
  v89 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 244, (__int64)v18);
  std::unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>::~unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>(&v89);
  v59 = 1;
  v60 = 0;
  v61 = 0;
  v19 = std::make_unique<Microsoft::Diagnostics::SettingsManager,bool,bool,bool,0>(v90, &v61, &v60, (bool *)&v59);
  v20 = *v19;
  *v19 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 209, v20);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v90);
  Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(this, 1);
  v21 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v76);
  v22 = *v21;
  *v21 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 243, v22);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>(&v76);
  v115[0] = 0;
  v115[1] = 1;
  v115[2] = 3;
  v115[3] = 5;
  v115[4] = 7;
  *(_QWORD *)&v73 = v115;
  *((_QWORD *)&v73 + 1) = &v116;
  v109 = v73;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &v64,
    (unsigned int **)&v109);
  v23 = std::make_unique<Microsoft::Diagnostics::ProxySourceMutable,std::wstring const &,0>(&v78, (_QWORD *)a2 + 10);
  v24 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v77,
          v23);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 231, v25);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v77);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v78);
  v62[0] = 0;
  v26 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,sz_wstring_view const &,std::bitset<9> const &,0>(
          &v79,
          v62,
          (__int128 *)&Microsoft::Diagnostics::SevilleTenant::k_heartBeatName,
          &v64);
  v27 = *v26;
  *v26 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 227, v27);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    &v79,
    v28);
  v29 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v80);
  v30 = *v29;
  *v29 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 219, v30);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v80);
  std::wstring::wstring(v117, (__m128i *)&off_1802D8500);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v117, 1);
  if ( std::operator!=<wchar_t>((char *)v117, v4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x33D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v31);
    goto LABEL_25;
  }
  Microsoft::Diagnostics::LifetimeManager::GetUtcDefaultEventStoreSize(retaddr);
  v32 = std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(&v82);
  v58 = 2;
  *(_QWORD *)&v73 = &v58;
  *((_QWORD *)&v73 + 1) = &v59;
  v110 = v73;
  v33 = std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
          v114,
          (char **)&v110);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  CriticalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  NormalEventBufferMaxEvents = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  v34 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType> &,std::unique_ptr<Microsoft::Diagnostics::SevilleEventStoreUsageCallback>,0>(
          (Microsoft::Diagnostics::SqliteEventStore **)&v81,
          *((_QWORD *)this + 227),
          v117,
          (int *)a2 + 18,
          &NormalEventBufferMaxEvents,
          &CriticalEventBufferMaxEvents,
          &EventBufferMaxBytes,
          v33,
          v32);
  v35 = (__int64)*v34;
  *v34 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 218, v35);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v81);
  std::vector<unsigned char>::_Tidy((__int64)v114);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v82);
  v36 = std::make_unique<Microsoft::Diagnostics::LatencyData,,0>(&v83);
  v37 = *v36;
  *v36 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 228, v37);
  std::unique_ptr<Microsoft::Diagnostics::LatencyData>::~unique_ptr<Microsoft::Diagnostics::LatencyData>(&v83, v38);
  *(_QWORD *)&v92 = L"None";
  *((_QWORD *)&v92 + 1) = 4LL;
  v111 = v92;
  v112 = *(_OWORD *)&off_1802D8190;
  Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
    (__int64)&v71,
    &v112,
    (int)&v111,
    *((_DWORD *)a2 + 17),
    1u);
  std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
    &v70,
    (_QWORD *)a2 + 14,
    (_QWORD *)a2 + 18);
  v68 = 0;
  v39 = std::make_unique<Microsoft::Diagnostics::AsimovUploadQueue,std::unique_ptr<Microsoft::Diagnostics::AsimovEndpointConfigInProc>,std::unique_ptr<Microsoft::Diagnostics::SevilleBandwidthMonitor>,int,0>(
          (__int64 *)&v84,
          (__int64 *)&v70,
          &v71,
          &v68);
  v40 = *v39;
  *v39 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 225, v40);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v84);
  v41 = std::make_unique<Microsoft::Diagnostics::AsimovEventSerializer,,0>(&v85);
  v42 = (__int64)*v41;
  *v41 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 226, v42);
  std::unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>::~unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>(
    &v85,
    v43);
  Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  v44 = std::make_unique<Microsoft::Diagnostics::KillSwitchManager,,0>(&v86);
  v45 = *v44;
  *v44 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 242, v45);
  std::unique_ptr<Microsoft::Diagnostics::KillSwitchManager>::~unique_ptr<Microsoft::Diagnostics::KillSwitchManager>(
    &v86,
    v46);
  v47 = std::make_unique<Microsoft::Diagnostics::UtcWatchdog,,0>(&v87);
  v48 = *v47;
  *v47 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 241, v48);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v87);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcHostAgentTransportControl>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_UtcHostAgentTransportControl>::GetImpl'::`2'::impl,
    0LL);
  v49 = std::make_unique<Microsoft::Diagnostics::AgentManager,,0>(&v88);
  v50 = *v49;
  *v49 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 238, v50);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v88);
  Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(*((Microsoft::Diagnostics::AsimovUploadQueue **)this + 225));
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
    *((_QWORD *)&xmmword_180380880 + 1),
    0LL,
    *((unsigned int *)a2 + 44));
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
    *((_QWORD *)&xmmword_180380880 + 1),
    1LL,
    *((unsigned int *)a2 + 45));
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
    *((_QWORD *)&xmmword_180380880 + 1),
    2LL,
    *((unsigned int *)a2 + 46));
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(*((Microsoft::Diagnostics::HeartbeatManager **)this
                                                                  + 227));
  Microsoft::Diagnostics::UtcWatchdog::StartTimer(*((Microsoft::Diagnostics::UtcWatchdog **)this + 241));
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v70);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v71);
  std::wstring::_Tidy_deallocate((__int64)v117);
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(SecurityDescriptor);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v63);
}
