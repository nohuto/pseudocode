/*
 * XREFs of ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801BAA84
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BADE4 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BB328 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000C9BC (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(void **a1)
{
  char *v1; // rcx
  int IsPolicySetByMobileDeviceManager; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  int PolicyInt; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  bool v8; // di
  const char *v9; // r9
  const GUID *v11; // r8
  const GUID *v12; // r9
  bool v13; // di
  bool v14; // di
  const char *v15; // r9
  const char *v16; // r9
  bool v17[5]; // [rsp+30h] [rbp-58h] BYREF
  char v18; // [rsp+35h] [rbp-53h]
  int v19; // [rsp+38h] [rbp-50h] BYREF
  int v20; // [rsp+3Ch] [rbp-4Ch] BYREF
  __int64 v21; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  bool *v23; // [rsp+68h] [rbp-20h]
  int v24; // [rsp+70h] [rbp-18h]
  int v25; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21 = -2LL;
  v1 = (char *)*a1;
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !ImpersonateLoggedOnUser(v1) )
    return 1;
  v18 = 1;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
    && IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    v19 = 0;
    IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                         L"Experience",
                                         L"AllowTailoredExperiencesWithDiagnosticData",
                                         &v19);
    if ( IsPolicySetByMobileDeviceManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1719LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
    if ( (unsigned int)hProvider > 4
      && (qword_1802D0100 & 0x20100) != 0
      && (qword_1802D0108 & 0x20100) == qword_1802D0108 )
    {
      v23 = (bool *)&v19;
      v24 = 4;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239858, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v19 )
    {
      v20 = 1;
      PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v20);
      if ( PolicyInt < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1730LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)PolicyInt);
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x20100) != 0
        && (qword_1802D0108 & 0x20100) == qword_1802D0108 )
      {
        v23 = (bool *)&v20;
        v24 = 4;
        v25 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802397BF, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v8 = v20 > 0;
      v18 = 0;
      if ( !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x6AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          v9);
        __debugbreak();
      }
      return v8;
    }
  }
  v17[0] = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
              (const WCHAR *)L"DisableTailoredExperiencesWithDiagnosticData",
              v17) < 0 )
  {
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x6AD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v16);
      __debugbreak();
    }
    return 1;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x20100) != 0 && (qword_1802D0108 & 0x20100) == qword_1802D0108 )
  {
    v13 = v17[0];
    v17[0] = !v17[0];
    v23 = v17;
    v24 = 1;
    v25 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239807, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v13 = v17[0];
  }
  v14 = !v13;
  v18 = 0;
  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x6AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v15);
    __debugbreak();
  }
  return v14;
}
