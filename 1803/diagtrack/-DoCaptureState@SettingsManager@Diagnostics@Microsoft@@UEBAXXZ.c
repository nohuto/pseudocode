/*
 * XREFs of ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800913F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18004D574 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180096004 (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::DoCaptureState(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  _QWORD v7[8]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD pData[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80200) != 0 && (qword_1802D0108 & 0x80200) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CA6E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    std::wstring::wstring((char *)pData, L"%DiagtrackRegistryRoot%\\SettingsRequests");
    v7[0] = off_1801FBCA0;
    v7[7] = v7;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(pData, (__int64)v7, 0xF003Fu);
    std::wstring::_Tidy_deallocate((__int64)pData);
    Microsoft::Diagnostics::SettingsManager::LogSettings(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD89,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80200) != 0 && (qword_1802D0108 & 0x80200) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CA9F, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
