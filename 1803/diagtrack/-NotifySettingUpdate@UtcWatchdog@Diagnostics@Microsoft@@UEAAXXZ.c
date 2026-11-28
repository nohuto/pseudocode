/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800A9B80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9F50 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifySettingUpdate(Microsoft::Diagnostics::UtcWatchdog *this)
{
  int v2; // ebx
  __int32 v3; // [rsp+28h] [rbp-69h] BYREF
  __int64 v4; // [rsp+30h] [rbp-61h]
  char v5[32]; // [rsp+38h] [rbp-59h] BYREF
  char v6[32]; // [rsp+58h] [rbp-39h] BYREF
  char v7[32]; // [rsp+78h] [rbp-19h] BYREF
  char v8[32]; // [rsp+98h] [rbp+7h] BYREF
  char v9[32]; // [rsp+B8h] [rbp+27h] BYREF

  v4 = -2LL;
  v2 = *((_DWORD *)this + 47);
  v3 = 600000;
  std::wstring::wstring(v5, L"Watchdog_TimerPeriodMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v5, &v3);
  std::wstring::_Tidy_deallocate((__int64)v5);
  _InterlockedExchange((volatile __int32 *)this + 47, v3);
  if ( v2 != v3 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  v3 = 900000;
  std::wstring::wstring(v6, L"Watchdog_SettingsDownloadTimeoutMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v6, &v3);
  std::wstring::_Tidy_deallocate((__int64)v6);
  _InterlockedExchange((volatile __int32 *)this + 49, v3);
  v3 = 480000;
  std::wstring::wstring(v7, L"Watchdog_ScenarioManagerThreadTimeoutMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v7, &v3);
  std::wstring::_Tidy_deallocate((__int64)v7);
  _InterlockedExchange((volatile __int32 *)this + 48, v3);
  v3 = 0;
  std::wstring::wstring(v8, L"Watchdog_ColludingProcessDumpsEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v8, &v3);
  std::wstring::_Tidy_deallocate((__int64)v8);
  *((_BYTE *)this + 184) = v3 != 0;
  v3 = 0;
  std::wstring::wstring(v9, L"Watchdog_ColludingKernelDumpsEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v9, &v3);
  std::wstring::_Tidy_deallocate((__int64)v9);
  *((_BYTE *)this + 185) = v3 != 0;
}
