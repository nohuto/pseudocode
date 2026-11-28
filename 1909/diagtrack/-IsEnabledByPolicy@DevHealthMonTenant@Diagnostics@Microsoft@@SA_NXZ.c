/*
 * XREFs of ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x180026D90
 * Callers:
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D484 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DFF80 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D488 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

char Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy(void)
{
  char result; // al
  int PolicyInt; // eax
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  result = IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent();
  if ( result )
  {
    v5 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"DeviceHealthMonitoring", L"AllowDeviceHealthMonitoring", &v5);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        306LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
        (const char *)(unsigned int)PolicyInt);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v9 = 0;
        v7 = &v5;
        v8 = 4;
        TlgWrite(v2, &unk_1802E9332, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return v5 != 0;
  }
  return result;
}
