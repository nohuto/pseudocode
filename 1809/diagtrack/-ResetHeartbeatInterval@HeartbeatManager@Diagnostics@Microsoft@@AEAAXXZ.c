/*
 * XREFs of ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9CF8
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9BCC (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  int Dword; // eax
  int v2; // ecx
  __m128i v3; // [rsp+20h] [rbp-40h] BYREF
  __m128i v4; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v5[8]; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v6; // [rsp+70h] [rbp+10h] BYREF

  v6 = this;
  v3 = *(__m128i *)&off_18026F238;
  v4 = *(__m128i *)&off_18026EBA0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v4.m128i_i8, &v3, &v6);
  v2 = (int)v6;
  v3.m128i_i64[1] = 19LL;
  v5[5] = 60000;
  if ( Dword < 0 )
    v2 = 1800000;
  v3.m128i_i64[0] = (__int64)L"HeartBeatIntervalMS";
  LODWORD(v6) = v2;
  v5[0] = v2;
  v5[1] = v2;
  v5[2] = v2;
  v5[3] = v2;
  v5[4] = v2;
  v4 = v3;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v4, v5);
  v3.m128i_i64[1] = 14LL;
  v3.m128i_i64[0] = (__int64)L"HeartBeatTimer";
  v4 = v3;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v4, v5);
  v4 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0, (__int128 *)v4.m128i_i8, (__int64)v5);
  v4 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, (__int128 *)v4.m128i_i8, 1);
}
