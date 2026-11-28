/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801616B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE398 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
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
  __int32 v13; // [rsp+D0h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 47);
  *(_QWORD *)&v3 = L"Watchdog_TimerPeriodMillis";
  *((_QWORD *)&v3 + 1) = 26LL;
  v8 = v3;
  v13 = 600000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v8, (__int64)&v13);
  _InterlockedExchange((volatile __int32 *)this + 47, v13);
  if ( v1 != v13 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  *(_QWORD *)&v4 = L"Watchdog_EventIngestTimeoutMillis";
  *((_QWORD *)&v4 + 1) = 33LL;
  v9 = v4;
  v13 = 480000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v9, (__int64)&v13);
  _InterlockedExchange((volatile __int32 *)this + 48, v13);
  *(_QWORD *)&v5 = L"Watchdog_ColludingProcessDumpsEnabled";
  *((_QWORD *)&v5 + 1) = 37LL;
  v10 = v5;
  v13 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v10, (__int64)&v13);
  *((_BYTE *)this + 184) = v13 != 0;
  *(_QWORD *)&v6 = L"Watchdog_ColludingKernelDumpsEnabled";
  *((_QWORD *)&v6 + 1) = 36LL;
  v11 = v6;
  v13 = 0;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v11, (__int64)&v13);
  *((_BYTE *)this + 185) = v13 != 0;
  *(_QWORD *)&v7 = L"Watchdog_SecondChanceMillis";
  *((_QWORD *)&v7 + 1) = 27LL;
  v12 = v7;
  v13 = 180000;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v12, (__int64)&v13);
  _InterlockedExchange((volatile __int32 *)this + 49, v13);
}
