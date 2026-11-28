/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@6664@Z @ 0x18000B0F0
 * Callers:
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18021E4D0 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _BYTE v14[32]; // [rsp+30h] [rbp-C1h] BYREF
  __int64 v15; // [rsp+50h] [rbp-A1h]
  __int64 v16; // [rsp+58h] [rbp-99h]
  __int64 v17; // [rsp+60h] [rbp-91h]
  __int64 v18; // [rsp+68h] [rbp-89h]
  __int64 v19; // [rsp+70h] [rbp-81h]
  __int64 v20; // [rsp+78h] [rbp-79h]
  _DWORD *v21; // [rsp+80h] [rbp-71h]
  __int64 v22; // [rsp+88h] [rbp-69h]
  __int64 v23; // [rsp+90h] [rbp-61h]
  _DWORD v24[2]; // [rsp+98h] [rbp-59h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-51h]
  __int64 v26; // [rsp+A8h] [rbp-49h]
  __int64 v27; // [rsp+B0h] [rbp-41h]
  __int64 v28; // [rsp+B8h] [rbp-39h]
  __int64 v29; // [rsp+C0h] [rbp-31h]
  __int64 v30; // [rsp+C8h] [rbp-29h]
  __int64 v31; // [rsp+D0h] [rbp-21h]
  __int64 v32; // [rsp+D8h] [rbp-19h]
  __int64 v33; // [rsp+E0h] [rbp-11h]
  __int64 v34; // [rsp+E8h] [rbp-9h]

  v33 = a13;
  v31 = a12;
  v29 = a11;
  v27 = a10;
  v25 = a9;
  v21 = v24;
  v23 = *a8;
  v24[0] = *((unsigned __int16 *)a8 + 4);
  v19 = a7;
  v34 = 8LL;
  v32 = 1LL;
  v30 = 1LL;
  v17 = *a6;
  v28 = 1LL;
  v26 = 1LL;
  v15 = *a5;
  v22 = 2LL;
  v24[1] = 0;
  v20 = 8LL;
  v18 = 16LL;
  v16 = 16LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v14);
}
