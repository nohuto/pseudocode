/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2A8C
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E236C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E27BC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BCE8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BD70 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016BF18 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x180229744 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180046248 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

char __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(__int128 *a1, __int64 a2)
{
  __int128 v2; // xmm1
  Microsoft::Diagnostics::SettingsManager *v3; // r12
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF

  v2 = *a1;
  v3 = qword_1803859B8;
  *(_QWORD *)&v16 = L"OnAcTimeoutMs";
  *((_QWORD *)&v16 + 1) = 13LL;
  v17 = v2;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)qword_1803859B8, &v17, &v16, a2);
  v6 = *a1;
  *(_QWORD *)&v16 = L"OnBatteryMs";
  *((_QWORD *)&v16 + 1) = 11LL;
  v17 = v16;
  v16 = v6;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 4);
  v7 = *a1;
  *(_QWORD *)&v16 = L"OnConnectedStandby";
  *((_QWORD *)&v16 + 1) = 18LL;
  v17 = v16;
  v16 = v7;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 12);
  v8 = *a1;
  *(_QWORD *)&v16 = L"FuzzWindowMillis";
  *((_QWORD *)&v16 + 1) = 16LL;
  v17 = v16;
  v16 = v8;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 20);
  v9 = *a1;
  *(_QWORD *)&v16 = L"DefaultMillis";
  *((_QWORD *)&v16 + 1) = 13LL;
  v17 = v16;
  v16 = v9;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2);
  v10 = *a1;
  *(_QWORD *)&v16 = L"OnBatteryMillis";
  *((_QWORD *)&v16 + 1) = 15LL;
  v17 = v16;
  v16 = v10;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 4);
  v11 = *a1;
  *(_QWORD *)&v16 = L"OnCostedNetworkMillis";
  *((_QWORD *)&v16 + 1) = 21LL;
  v17 = v16;
  v16 = v11;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 8);
  v12 = *a1;
  *(_QWORD *)&v16 = L"InConnectedStandbyMillis";
  *((_QWORD *)&v16 + 1) = 24LL;
  v17 = v16;
  v16 = v12;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 12);
  v13 = *a1;
  *(_QWORD *)&v16 = L"InGeneralQuietMillis";
  *((_QWORD *)&v16 + 1) = 20LL;
  v17 = v16;
  v16 = v13;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 16);
  v14 = *a1;
  *(_QWORD *)&v16 = L"FuzzWindowMillis";
  *((_QWORD *)&v16 + 1) = 16LL;
  v17 = v16;
  v16 = v14;
  return Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 20);
}
