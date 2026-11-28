/*
 * XREFs of ?ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EAC00
 * Callers:
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ResetHeartBeatInterval(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  int Dword; // eax
  unsigned int v2; // ecx
  unsigned int v3; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v4[10]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v5; // [rsp+50h] [rbp-30h]
  char v6[32]; // [rsp+58h] [rbp-28h] BYREF

  v5 = -2LL;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%",
            (const WCHAR *)L"HeartBeatInterval",
            &v3);
  v2 = v3;
  if ( Dword < 0 )
    v2 = 1800000;
  v3 = v2;
  v4[0] = v2;
  v4[1] = v2;
  v4[2] = v2;
  v4[3] = v2;
  v4[4] = v2;
  v4[5] = -1;
  v4[6] = -1;
  v4[7] = v2;
  v4[8] = 60000;
  std::wstring::wstring(v6, L"HeartBeatIntervalMS");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v6, v4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"HeartBeatTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v4);
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)Microsoft::Diagnostics::ScenarioManager::k_heartBeatTimerName,
    (__int64)v4);
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)Microsoft::Diagnostics::ScenarioManager::k_heartBeatTimerName,
    1);
}
