/*
 * XREFs of ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800A1FB0
 * Callers:
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800A21A0 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x1800C5064 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
        unsigned __int16 **a1,
        int *a2,
        unsigned int *a3,
        int *a4)
{
  HRESULT Instance; // ebx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  int v13; // ecx
  int v14; // eax
  HRESULT v15; // [rsp+30h] [rbp-78h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-60h] BYREF
  HRESULT *v18; // [rsp+68h] [rbp-40h]
  int v19; // [rsp+70h] [rbp-38h]
  int v20; // [rsp+74h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  try
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_FlightSettingsAPIBroker,
                 0LL,
                 1u,
                 &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
                 ppv);
    v15 = Instance;
    if ( Instance >= 0 )
    {
      if ( a1 )
      {
        v13 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], a1);
        v14 = -2147024809;
      }
      else
      {
        v14 = -2147024809;
        v13 = -2147024809;
      }
      *a2 = v13;
      if ( a3 )
        v14 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)ppv[0] + 56LL))(ppv[0], a3);
      *a4 = v14;
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x4000) != 0
        && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
      {
        v18 = &v15;
        v19 = 4;
        v20 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DC56, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        Instance = v15;
      }
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)Instance);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
      result = (unsigned int)Instance;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v11);
  }
  return result;
}
