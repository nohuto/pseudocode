/*
 * XREFs of ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18023D940
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801B2DCC (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023DC88 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x1801582D0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

char Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy(void)
{
  char result; // al
  int PolicyInt; // eax
  __int64 v2; // r8
  __int64 v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  result = IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent();
  if ( result )
  {
    v5 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"DeviceHealthMonitoring", L"AllowDeviceHealthMonitoring", &v5);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x179,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
        (const char *)(unsigned int)PolicyInt);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x10000LL) )
    {
      v6 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1803332BA,
        v2,
        v3,
        (__int64)&v6);
    }
    return v5 != 0;
  }
  return result;
}
