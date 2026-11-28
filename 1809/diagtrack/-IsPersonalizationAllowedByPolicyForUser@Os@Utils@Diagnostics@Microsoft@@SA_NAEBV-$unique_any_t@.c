/*
 * XREFs of ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18021587C
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215B80 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215DB4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180216190 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D3D8 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___ @ 0x1800272F8 (wil--details--ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___--_ScopeExitFn__lambda_90a3.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18008D244 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(void **a1)
{
  char *v1; // rcx
  int IsPolicySetByMobileDeviceManager; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  int PolicyInt; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  bool v11; // bl
  int DwordAsBool; // eax
  const char *v14; // r9
  const GUID *v15; // r8
  const GUID *v16; // r9
  bool v17; // bl
  bool v18[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v19[4]; // [rsp+34h] [rbp-84h] BYREF
  int v20; // [rsp+38h] [rbp-80h] BYREF
  int v21; // [rsp+3Ch] [rbp-7Ch] BYREF
  __int64 v22; // [rsp+40h] [rbp-78h]
  __m128i v23; // [rsp+50h] [rbp-68h] BYREF
  __int128 v24; // [rsp+60h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-48h] BYREF
  bool *v26; // [rsp+90h] [rbp-28h]
  int v27; // [rsp+98h] [rbp-20h]
  int v28; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  v1 = (char *)*a1;
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !ImpersonateLoggedOnUser(v1) )
    return 1;
  v19[1] = 1;
  if ( !IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    goto LABEL_26;
  if ( !IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    goto LABEL_26;
  v20 = 0;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       L"Experience",
                                       L"AllowTailoredExperiencesWithDiagnosticData",
                                       &v20);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1860LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v26 = (bool *)&v20;
      v27 = 4;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBAB8, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( !v20 )
  {
LABEL_26:
    try
    {
      v18[0] = 0;
      v23 = *(__m128i *)&off_180271B40;
      v24 = *(_OWORD *)&off_180271B30;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_CURRENT_USER, &v24, &v23, v18);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x76E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v14);
      goto LABEL_23;
    }
    if ( DwordAsBool >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
      {
        v17 = v18[0];
        v18[0] = !v18[0];
        v26 = v18;
        v27 = 1;
        v28 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBA1F, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v17 = v18[0];
      }
      wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___((__int64)v19);
      return !v17;
    }
LABEL_23:
    wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___((__int64)v19);
    return 1;
  }
  v21 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v21);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1871LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PolicyInt);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v26 = (bool *)&v21;
      v27 = 4;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBA70, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v11 = v21 > 0;
  wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___((__int64)v19);
  return v11;
}
