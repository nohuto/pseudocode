/*
 * XREFs of ?GetRetailOsFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1800A1DE4
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUUploadEndpointDef@23@@Z @ 0x18005F38C (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRetailOsFromFlightSettingsBroker(bool *a1)
{
  HRESULT Instance; // ebx
  const GUID *v3; // r8
  const GUID *v4; // r9
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  _WORD v9[2]; // [rsp+30h] [rbp-58h] BYREF
  HRESULT v10; // [rsp+34h] [rbp-54h] BYREF
  LPVOID v11[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  HRESULT *v13; // [rsp+68h] [rbp-20h]
  __int64 v14; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11[1] = (LPVOID)-2LL;
  try
  {
    *a1 = 1;
    v11[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_FlightSettingsAPIBroker,
                 0LL,
                 1u,
                 &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
                 v11);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      v9[0] = 0;
      v7 = (*(__int64 (__fastcall **)(LPVOID, _WORD *))(*(_QWORD *)v11[0] + 112LL))(v11[0], v9);
      v8 = v7;
      if ( v7 >= 0 )
      {
        *a1 = v9[0] == 0xFFFF;
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v7);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v11);
        result = v8;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x4000) != 0
        && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
      {
        v13 = &v10;
        v14 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DAD0, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        Instance = v10;
      }
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)Instance);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v11);
      result = (unsigned int)Instance;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v5);
  }
  return result;
}
