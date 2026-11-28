/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800C6094
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548A8 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054928 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054AE4 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BDA0C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010DE18 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1801BC5D0 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D20A0 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800A538C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

char __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(__int128 *a1)
{
  __int128 v1; // xmm1
  Microsoft::Diagnostics::SettingsManager *v2; // r12
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF

  v1 = *a1;
  v2 = xmmword_180386340;
  *(_QWORD *)&v14 = L"OnAcTimeoutMs";
  *((_QWORD *)&v14 + 1) = 13LL;
  v15 = v1;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)xmmword_180386340, &v15, &v14);
  v4 = *a1;
  *(_QWORD *)&v14 = L"OnBatteryMs";
  *((_QWORD *)&v14 + 1) = 11LL;
  v15 = v14;
  v14 = v4;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v5 = *a1;
  *(_QWORD *)&v14 = L"OnConnectedStandby";
  *((_QWORD *)&v14 + 1) = 18LL;
  v15 = v14;
  v14 = v5;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v6 = *a1;
  *(_QWORD *)&v14 = L"FuzzWindowMillis";
  *((_QWORD *)&v14 + 1) = 16LL;
  v15 = v14;
  v14 = v6;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v7 = *a1;
  *(_QWORD *)&v14 = L"DefaultMillis";
  *((_QWORD *)&v14 + 1) = 13LL;
  v15 = v14;
  v14 = v7;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v8 = *a1;
  *(_QWORD *)&v14 = L"OnBatteryMillis";
  *((_QWORD *)&v14 + 1) = 15LL;
  v15 = v14;
  v14 = v8;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v9 = *a1;
  *(_QWORD *)&v14 = L"OnCostedNetworkMillis";
  *((_QWORD *)&v14 + 1) = 21LL;
  v15 = v14;
  v14 = v9;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v10 = *a1;
  *(_QWORD *)&v14 = L"InConnectedStandbyMillis";
  *((_QWORD *)&v14 + 1) = 24LL;
  v15 = v14;
  v14 = v10;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v11 = *a1;
  *(_QWORD *)&v14 = L"InGeneralQuietMillis";
  *((_QWORD *)&v14 + 1) = 20LL;
  v15 = v14;
  v14 = v11;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
  v12 = *a1;
  *(_QWORD *)&v14 = L"FuzzWindowMillis";
  *((_QWORD *)&v14 + 1) = 16LL;
  v15 = v14;
  v14 = v12;
  return Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v2, &v14, &v15);
}
