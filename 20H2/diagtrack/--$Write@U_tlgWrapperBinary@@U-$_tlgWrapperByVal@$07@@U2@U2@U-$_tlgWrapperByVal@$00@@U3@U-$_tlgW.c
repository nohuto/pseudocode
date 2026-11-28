/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x18000C984
 * Callers:
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1802351C0 (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$basic_s.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  _BYTE v13[32]; // [rsp+30h] [rbp-A9h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-89h]
  __int64 v15; // [rsp+58h] [rbp-81h]
  __int64 v16; // [rsp+60h] [rbp-79h]
  _DWORD v17[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v18; // [rsp+70h] [rbp-69h]
  __int64 v19; // [rsp+78h] [rbp-61h]
  __int64 v20; // [rsp+80h] [rbp-59h]
  __int64 v21; // [rsp+88h] [rbp-51h]
  __int64 v22; // [rsp+90h] [rbp-49h]
  __int64 v23; // [rsp+98h] [rbp-41h]
  __int64 v24; // [rsp+A0h] [rbp-39h]
  __int64 v25; // [rsp+A8h] [rbp-31h]
  __int64 v26; // [rsp+B0h] [rbp-29h]
  __int64 v27; // [rsp+B8h] [rbp-21h]
  __int64 v28; // [rsp+C0h] [rbp-19h]
  __int64 v29; // [rsp+C8h] [rbp-11h]
  __int64 v30; // [rsp+D0h] [rbp-9h]
  __int64 v31; // [rsp+D8h] [rbp-1h]

  v30 = a12;
  v28 = a11;
  v26 = a10;
  v24 = a9;
  v22 = a8;
  v20 = a7;
  v18 = a6;
  v14 = v17;
  v16 = *a5;
  v17[0] = *((unsigned __int16 *)a5 + 4);
  v31 = 4LL;
  v29 = 4LL;
  v27 = 1LL;
  v25 = 1LL;
  v23 = 8LL;
  v21 = 8LL;
  v19 = 8LL;
  v15 = 2LL;
  v17[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v13);
}
