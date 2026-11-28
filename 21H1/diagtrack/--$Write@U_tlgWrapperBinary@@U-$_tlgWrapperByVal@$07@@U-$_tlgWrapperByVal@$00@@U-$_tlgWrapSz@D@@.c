/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U5@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@74@Z @ 0x18000CE00
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023594C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        const wchar_t **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[32]; // [rsp+30h] [rbp-A9h] BYREF
  _DWORD *v17; // [rsp+50h] [rbp-89h]
  __int64 v18; // [rsp+58h] [rbp-81h]
  __int64 v19; // [rsp+60h] [rbp-79h]
  _DWORD v20[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v21; // [rsp+70h] [rbp-69h]
  __int64 v22; // [rsp+78h] [rbp-61h]
  __int64 v23; // [rsp+80h] [rbp-59h]
  __int64 v24; // [rsp+88h] [rbp-51h]
  const wchar_t *v25; // [rsp+90h] [rbp-49h]
  int v26; // [rsp+98h] [rbp-41h]
  int v27; // [rsp+9Ch] [rbp-3Dh]
  __int64 v28; // [rsp+A0h] [rbp-39h]
  __int64 v29; // [rsp+A8h] [rbp-31h]
  __int64 v30; // [rsp+B0h] [rbp-29h]
  __int64 v31; // [rsp+B8h] [rbp-21h]
  __int64 v32; // [rsp+C0h] [rbp-19h]
  __int64 v33; // [rsp+C8h] [rbp-11h]
  __int64 v34; // [rsp+D0h] [rbp-9h]
  __int64 v35; // [rsp+D8h] [rbp-1h]

  v34 = a12;
  v32 = a11;
  v30 = a10;
  v28 = a9;
  v35 = 8LL;
  v33 = 4LL;
  v31 = 4LL;
  v12 = *a8;
  v29 = 8LL;
  if ( v12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_BYTE *)v12 + v13) );
    v14 = v13 + 1;
  }
  else
  {
    v12 = &word_1802F088C;
    v14 = 1;
  }
  v26 = v14;
  v23 = a7;
  v21 = a6;
  v17 = v20;
  v25 = v12;
  v27 = 0;
  v24 = 1LL;
  v22 = 8LL;
  v19 = *a5;
  v20[0] = *((unsigned __int16 *)a5 + 4);
  v18 = 2LL;
  v20[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v16);
}
