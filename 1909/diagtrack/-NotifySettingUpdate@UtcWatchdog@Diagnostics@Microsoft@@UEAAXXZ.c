/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BCA30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A4F10 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4F10.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCD18 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifySettingUpdate(Microsoft::Diagnostics::UtcWatchdog *this)
{
  int v1; // ebx
  __int128 v3; // [rsp+20h] [rbp-49h]
  __int128 v4; // [rsp+30h] [rbp-39h]
  __int128 v5; // [rsp+40h] [rbp-29h]
  __int128 v6; // [rsp+50h] [rbp-19h]
  __int128 v7; // [rsp+60h] [rbp-9h]
  __int128 v8; // [rsp+70h] [rbp+7h] BYREF
  __int128 v9; // [rsp+80h] [rbp+17h] BYREF
  __int128 v10; // [rsp+90h] [rbp+27h] BYREF
  __int128 v11; // [rsp+A0h] [rbp+37h] BYREF
  __int128 v12; // [rsp+B0h] [rbp+47h] BYREF

  v1 = *((_DWORD *)this + 47);
  *(_QWORD *)&v3 = L"Watchdog_TimerPeriodMillis";
  *((_QWORD *)&v3 + 1) = 26LL;
  v8 = v3;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v8);
  _InterlockedExchange((volatile __int32 *)this + 47, 600000);
  if ( v1 != 600000 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  *(_QWORD *)&v4 = L"Watchdog_EventIngestTimeoutMillis";
  *((_QWORD *)&v4 + 1) = 33LL;
  v9 = v4;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v9);
  _InterlockedExchange((volatile __int32 *)this + 48, 480000);
  *(_QWORD *)&v5 = L"Watchdog_ColludingProcessDumpsEnabled";
  *((_QWORD *)&v5 + 1) = 37LL;
  v10 = v5;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v10);
  *((_BYTE *)this + 184) = 0;
  *(_QWORD *)&v6 = L"Watchdog_ColludingKernelDumpsEnabled";
  *((_QWORD *)&v6 + 1) = 36LL;
  v11 = v6;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v11);
  *((_BYTE *)this + 185) = 0;
  *(_QWORD *)&v7 = L"Watchdog_SecondChanceMillis";
  *((_QWORD *)&v7 + 1) = 27LL;
  v12 = v7;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v12);
  _InterlockedExchange((volatile __int32 *)this + 49, 180000);
}
