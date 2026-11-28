/*
 * XREFs of ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DFA2C
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x18022E8A0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D1F0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(void *a1)
{
  int PolicyString; // eax
  char v3; // bl
  char v4; // bl
  LPVOID pv[3]; // [rsp+28h] [rbp-90h] BYREF
  char v7[16]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v8; // [rsp+50h] [rbp-68h]
  char v9[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  pv[2] = (LPVOID)-2LL;
  pv[1] = a1;
  pv[0] = 0LL;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(
                       L"DeviceHealthMonitoring",
                       L"ConfigDeviceHealthMonitoringUploadDestination",
                       pv);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          162LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString);
    }
  }
  std::wstring::wstring(v7, (_WORD *)pv[0]);
  if ( v8 )
  {
    std::wstring::wstring((__int64)v10);
    v3 = 1;
  }
  else
  {
    std::wstring::wstring(v9, L"Default");
    v3 = 2;
  }
  std::wstring::wstring((__int64)a1);
  v4 = v3 | 4;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v9);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v7);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return a1;
}
