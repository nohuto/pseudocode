/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C8FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9344 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifySettingUpdate(Microsoft::Diagnostics::UtcWatchdog *this)
{
  int v2; // ebx
  __m128i v3; // [rsp+20h] [rbp-49h]
  __m128i v4; // [rsp+30h] [rbp-39h]
  __m128i v5; // [rsp+40h] [rbp-29h]
  __m128i v6; // [rsp+50h] [rbp-19h]
  __m128i v7; // [rsp+60h] [rbp-9h]
  __m128i v8; // [rsp+70h] [rbp+7h] BYREF
  __m128i v9; // [rsp+80h] [rbp+17h] BYREF
  __m128i v10; // [rsp+90h] [rbp+27h] BYREF
  __m128i v11; // [rsp+A0h] [rbp+37h] BYREF
  __m128i v12; // [rsp+B0h] [rbp+47h] BYREF
  __int32 v13; // [rsp+D0h] [rbp+67h] BYREF

  v2 = *((_DWORD *)this + 47);
  v3.m128i_i64[0] = (__int64)L"Watchdog_TimerPeriodMillis";
  v3.m128i_i64[1] = 26LL;
  v8 = v3;
  v13 = 600000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v8, &v13);
  _InterlockedExchange((volatile __int32 *)this + 47, v13);
  if ( v2 != v13 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  v4.m128i_i64[0] = (__int64)L"Watchdog_SettingsDownloadTimeoutMillis";
  v4.m128i_i64[1] = 38LL;
  v9 = v4;
  v13 = 900000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v9, &v13);
  _InterlockedExchange((volatile __int32 *)this + 49, v13);
  v5.m128i_i64[0] = (__int64)L"Watchdog_ScenarioManagerThreadTimeoutMillis";
  v5.m128i_i64[1] = 43LL;
  v10 = v5;
  v13 = 480000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v10, &v13);
  _InterlockedExchange((volatile __int32 *)this + 48, v13);
  v6.m128i_i64[0] = (__int64)L"Watchdog_ColludingProcessDumpsEnabled";
  v6.m128i_i64[1] = 37LL;
  v11 = v6;
  v13 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v11, &v13);
  *((_BYTE *)this + 184) = v13 != 0;
  v7.m128i_i64[0] = (__int64)L"Watchdog_ColludingKernelDumpsEnabled";
  v7.m128i_i64[1] = 36LL;
  v12 = v7;
  v13 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v12, &v13);
  *((_BYTE *)this + 185) = v13 != 0;
}
