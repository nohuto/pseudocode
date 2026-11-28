/*
 * XREFs of ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800ABAB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800B141C (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::DoCaptureState(Microsoft::Diagnostics::SettingsManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD v7[9]; // [rsp+38h] [rbp-80h] BYREF
  __m128i pData[2]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD6C3, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v7[0] = off_18026AF28;
  v7[7] = v7;
  pData[0] = *(__m128i *)&off_180267750;
  try
  {
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(pData, (__int64)v7);
    Microsoft::Diagnostics::SettingsManager::LogSettings(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDC6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v4);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80200uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD6F4, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
