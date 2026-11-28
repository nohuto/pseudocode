/*
 * XREFs of ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B17D4
 * Callers:
 *     ?StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1800B98D0 (-StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::OobeCompletedCallback(
        Microsoft::Diagnostics::SettingsManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(this, &unk_1802AE3AA, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
    SetEvent(*((HANDLE *)qword_180344F58 + 11));
  *((_BYTE *)this + 872) = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(this, 0);
    v4 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, &v4, 0);
  }
}
