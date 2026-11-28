/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C988 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CBC4 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9CF8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1801B44FC (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CB198 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800AE734 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

char __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(__m128i *a1, _DWORD *a2)
{
  __m128i v2; // xmm1
  Microsoft::Diagnostics::SettingsManager *v3; // r12
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v16; // [rsp+20h] [rbp-20h] BYREF
  __m128i v17; // [rsp+30h] [rbp-10h] BYREF

  v2 = *a1;
  v3 = xmmword_180344F40;
  v16.m128i_i64[0] = (__int64)L"OnAcTimeoutMs";
  v16.m128i_i64[1] = 13LL;
  v17 = v2;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)xmmword_180344F40, &v17, &v16, a2);
  v6 = *a1;
  v16.m128i_i64[0] = (__int64)L"OnBatteryMs";
  v16.m128i_i64[1] = 11LL;
  v17 = v16;
  v16 = v6;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 1);
  v7 = *a1;
  v16.m128i_i64[0] = (__int64)L"OnConnectedStandby";
  v16.m128i_i64[1] = 18LL;
  v17 = v16;
  v16 = v7;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 3);
  v8 = *a1;
  v16.m128i_i64[0] = (__int64)L"FuzzWindowMillis";
  v16.m128i_i64[1] = 16LL;
  v17 = v16;
  v16 = v8;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 5);
  v9 = *a1;
  v16.m128i_i64[0] = (__int64)L"DefaultMillis";
  v16.m128i_i64[1] = 13LL;
  v17 = v16;
  v16 = v9;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2);
  v10 = *a1;
  v16.m128i_i64[0] = (__int64)L"OnBatteryMillis";
  v16.m128i_i64[1] = 15LL;
  v17 = v16;
  v16 = v10;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 1);
  v11 = *a1;
  v16.m128i_i64[0] = (__int64)L"OnCostedNetworkMillis";
  v16.m128i_i64[1] = 21LL;
  v17 = v16;
  v16 = v11;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 2);
  v12 = *a1;
  v16.m128i_i64[0] = (__int64)L"InConnectedStandbyMillis";
  v16.m128i_i64[1] = 24LL;
  v17 = v16;
  v16 = v12;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 3);
  v13 = *a1;
  v16.m128i_i64[0] = (__int64)L"InGeneralQuietMillis";
  v16.m128i_i64[1] = 20LL;
  v17 = v16;
  v16 = v13;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 4);
  v14 = *a1;
  v16.m128i_i64[0] = (__int64)L"FuzzWindowMillis";
  v16.m128i_i64[1] = 16LL;
  v17 = v16;
  v16 = v14;
  return Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v3, &v16, &v17, a2 + 5);
}
