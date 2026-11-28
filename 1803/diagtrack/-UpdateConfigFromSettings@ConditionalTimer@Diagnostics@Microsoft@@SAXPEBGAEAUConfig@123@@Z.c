/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750
 * Callers:
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A854 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A8B8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005AA3C (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E55AC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EAC00 (-ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x180162148 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801762C0 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180093B78 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
        unsigned __int16 *Src,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // r15
  unsigned __int64 v5[4]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v6[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = xmmword_1802D67E0;
  std::wstring::wstring((char *)v6, L"OnAcTimeoutMs");
  std::wstring::wstring((char *)v5, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v5, v6, a2);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::wstring((char *)v5, L"OnCostedNetworkMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatterySaverMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 5);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"FuzzWindowMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 8);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OverBatteryThresholdMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 6);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnConnectedStandby");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 7);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 1);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 2);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 3);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryNormalMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 1);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryLowMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 2);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
  std::wstring::wstring((char *)v5, L"OnBatteryCriticalMs");
  std::wstring::wstring((char *)v6, Src);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)v4, v6, v5, (_DWORD *)a2 + 3);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v5);
}
