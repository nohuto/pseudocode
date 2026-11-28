/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@333@Z @ 0x18000DB10
 * Callers:
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180268F0C (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-79h] BYREF
  _DWORD *v10; // [rsp+50h] [rbp-59h]
  __int64 v11; // [rsp+58h] [rbp-51h]
  __int64 v12; // [rsp+60h] [rbp-49h]
  _DWORD v13[2]; // [rsp+68h] [rbp-41h] BYREF
  _DWORD *v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  __int64 v16; // [rsp+80h] [rbp-29h]
  _DWORD v17[2]; // [rsp+88h] [rbp-21h] BYREF
  _DWORD *v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  __int64 v20; // [rsp+A0h] [rbp-9h]
  _DWORD v21[2]; // [rsp+A8h] [rbp-1h] BYREF
  _DWORD *v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C0h] [rbp+17h]
  _DWORD v25[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  v22 = v25;
  v23 = 2LL;
  v25[1] = 0;
  v24 = *a8;
  v25[0] = *((unsigned __int16 *)a8 + 4);
  v18 = v21;
  v19 = 2LL;
  v20 = *a7;
  v21[0] = *((unsigned __int16 *)a7 + 4);
  v14 = v17;
  v21[1] = 0;
  v16 = *a6;
  v17[0] = *((unsigned __int16 *)a6 + 4);
  v10 = v13;
  v15 = 2LL;
  v12 = *a5;
  v13[0] = *((unsigned __int16 *)a5 + 4);
  v17[1] = 0;
  v11 = 2LL;
  v13[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v9);
}
