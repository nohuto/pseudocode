/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x1800BFE38
 * Callers:
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800C0020 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800ED1D4 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
        wchar_t **a1,
        int *a2,
        unsigned int *a3,
        int *a4)
{
  HRESULT Instance; // eax
  int v9; // ebx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  __int64 result; // rax
  int v14; // ecx
  int v15; // eax
  const char *v16; // r9
  HRESULT v17; // [rsp+30h] [rbp-78h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-60h] BYREF
  HRESULT *v20; // [rsp+68h] [rbp-40h]
  int v21; // [rsp+70h] [rbp-38h]
  int v22; // [rsp+74h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, ppv);
  v9 = Instance;
  v17 = Instance;
  if ( Instance >= 0 )
  {
    try
    {
      if ( a1 )
      {
        v14 = (*(__int64 (__fastcall **)(LPVOID, wchar_t **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], a1);
        v15 = -2147024809;
      }
      else
      {
        v15 = -2147024809;
        v14 = -2147024809;
      }
      *a2 = v14;
      if ( a3 )
        v15 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], a3);
      *a4 = v15;
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x109,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                             v16);
    }
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      v20 = &v17;
      v21 = 4;
      v22 = 0;
      TlgWrite(v10, &unk_1802AE8C8, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v17;
    }
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)(unsigned int)v9);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    return (unsigned int)v9;
  }
  return result;
}
