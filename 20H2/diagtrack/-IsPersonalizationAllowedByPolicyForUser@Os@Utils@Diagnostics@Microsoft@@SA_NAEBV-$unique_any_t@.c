/*
 * XREFs of ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802680A0
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003E6EC (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180119550 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802682D0 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004160 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18012A8B0 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$scope_exit@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@wil@@YA?AV?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@0@$$QEAV_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@Z @ 0x18013F908 (--$scope_exit@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@wil@@YA-AV-$lambda_call@V_lambda_1fd3.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x1801582D0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ??1?$lambda_call@V_lambda_619a011559bb75f9b78c9d396943ade1_@@@details@wil@@QEAA@XZ @ 0x18026772C (--1-$lambda_call@V_lambda_619a011559bb75f9b78c9d396943ade1_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(void **a1)
{
  char *v1; // rcx
  int IsPolicySetByMobileDeviceManager; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int PolicyInt; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // bl
  int DwordAsBool; // eax
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // bl
  __int128 v19; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v22; // [rsp+60h] [rbp+8h] BYREF
  char v23; // [rsp+68h] [rbp+10h] BYREF
  int v24; // [rsp+70h] [rbp+18h] BYREF
  int v25; // [rsp+78h] [rbp+20h] BYREF

  v1 = (char *)*a1;
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !ImpersonateLoggedOnUser(v1) )
    return 1;
  wil::scope_exit<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>((__int64)&v23);
  if ( !IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    goto LABEL_26;
  if ( !IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    goto LABEL_26;
  v22 = 0;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       L"Experience",
                                       L"AllowTailoredExperiencesWithDiagnosticData",
                                       &v22);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x880,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
  {
    v24 = v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180334A20,
      v6,
      v7,
      (__int64)&v24);
  }
  if ( !v22 )
  {
LABEL_26:
    try
    {
      LOBYTE(v22) = 0;
      v19 = *(_OWORD *)&off_1802E18F0;
      v20 = *(_OWORD *)&off_1802D0620;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(HKEY_CURRENT_USER, &v20, &v19, (bool *)&v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x8AA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v14);
      goto LABEL_23;
    }
    if ( DwordAsBool >= 0 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
      {
        v18 = v22;
        LOBYTE(v22) = (_BYTE)v22 == 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v15,
          byte_1803349CF,
          v16,
          v17,
          (__int64)&v22);
      }
      else
      {
        v18 = v22;
      }
      wil::details::lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>::~lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>((__int64)&v23);
      return v18 == 0;
    }
LABEL_23:
    wil::details::lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>::~lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>((__int64)&v23);
    return 1;
  }
  v24 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v24);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x88B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)PolicyInt);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 131328LL) )
  {
    v25 = v24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180334987,
      v9,
      v10,
      (__int64)&v25);
  }
  v11 = v24 > 0;
  wil::details::lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>::~lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>((__int64)&v23);
  return v11;
}
