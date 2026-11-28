/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180117924
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180117888 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801188F0 (TelIsRestrictivePolicySet.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801238F4 (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180172A20 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_4dc7a562480019a7f69ed0df2ec5dbd6_::operator() @ 0x18019D0AC (_lambda_4dc7a562480019a7f69ed0df2ec5dbd6_--operator().c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019D410 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18019D4C0 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B37AC (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  bool IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[5]; // [rsp+28h] [rbp-38h] BYREF
  char v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  bool v12; // [rsp+A0h] [rbp+40h] BYREF
  bool v13; // [rsp+B0h] [rbp+50h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+B8h] [rbp+58h] BYREF

  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A30, 0LL, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x44,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
    JUMPOUT(0x180117BB2LL);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    v12 = *((_BYTE *)xmmword_180385A30 + 856) != 0;
    v13 = *((_BYTE *)xmmword_180385A30 + 864) != 0;
    IsProcessorSettingsRecieved = Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(xmmword_180385A30);
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(xmmword_180385A30);
    v9[0] = &v12;
    v9[1] = &v13;
    v9[2] = &IsProcessorSettingsRecieved;
    v9[3] = &IsProcessorMode;
    v9[4] = a1;
    v10 = 1;
    if ( !v12 || !v13 )
      goto LABEL_7;
    if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(xmmword_180385A30) )
    {
      *(_DWORD *)a1 |= 0x2000u;
      goto LABEL_8;
    }
    if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(xmmword_180385A30) )
LABEL_7:
      *(_DWORD *)a1 |= 0x1000u;
LABEL_8:
    v10 = 0;
    lambda_4dc7a562480019a7f69ed0df2ec5dbd6_::operator()(v9);
    goto LABEL_12;
  }
  Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(xmmword_180385A30);
  if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(xmmword_180385A30) )
    *(_DWORD *)a1 |= 0x1000u;
LABEL_12:
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032637F);
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = *(_DWORD *)a1 | 0x400;
    *(_DWORD *)a1 = v6;
    if ( (v6 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v6 | 0x20;
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032633E);
    }
    if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
      *(_DWORD *)a1 |= 8u;
    if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
      *(_DWORD *)a1 |= 0x800u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032630B);
  }
  if ( (a2 & 4) != 0 )
  {
    *(_DWORD *)a1 |= 0x898u;
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803262D8);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"DisableEnterpriseAuthProxy") )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803262A2);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  return a1;
}
