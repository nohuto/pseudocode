/*
 * XREFs of ?GetRetailOsFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x18008D820
 * Callers:
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x18008CD90 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetRetailOsFromFlightSettingsBroker(bool *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int32 v13; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v14; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 1;
  v14 = 0LL;
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &v14);
  try
  {
    v3 = v2;
    if ( v2 >= 0 )
    {
      LOWORD(v12) = 0;
      v6 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v14 + 112LL))(v14, &v12);
      v7 = v6;
      if ( v6 >= 0 )
      {
        *a1 = (_WORD)v12 == 0xFFFF;
        if ( v14 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v6,
          ppv);
        if ( v14 )
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 16LL))(v14, *(_QWORD *)v14);
        result = v7;
      }
    }
    else
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x4000LL) )
      {
        v13 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_180323CE0,
          v8,
          v9,
          (__int64)&v13);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x140,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        (const char *)v3,
        ppv);
      if ( v14 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x150,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           v4);
  }
  return result;
}
