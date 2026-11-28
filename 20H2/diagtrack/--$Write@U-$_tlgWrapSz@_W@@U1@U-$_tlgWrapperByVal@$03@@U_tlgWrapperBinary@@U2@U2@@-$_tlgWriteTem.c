/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x18000A080
 * Callers:
 *     _lambda_f78052c63ee84d0eb871e9396bae60a9_::operator() @ 0x18011EEE0 (_lambda_f78052c63ee84d0eb871e9396bae60a9_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // r8d
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  __int64 v14; // rax
  int v15; // r9d
  const wchar_t *v16; // rdx
  _BYTE v18[32]; // [rsp+30h] [rbp-79h] BYREF
  const wchar_t *v19; // [rsp+50h] [rbp-59h]
  int v20; // [rsp+58h] [rbp-51h]
  int v21; // [rsp+5Ch] [rbp-4Dh]
  const wchar_t *v22; // [rsp+60h] [rbp-49h]
  int v23; // [rsp+68h] [rbp-41h]
  int v24; // [rsp+6Ch] [rbp-3Dh]
  __int64 v25; // [rsp+70h] [rbp-39h]
  __int64 v26; // [rsp+78h] [rbp-31h]
  _DWORD *v27; // [rsp+80h] [rbp-29h]
  __int64 v28; // [rsp+88h] [rbp-21h]
  __int64 v29; // [rsp+90h] [rbp-19h]
  _DWORD v30[2]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-9h]
  __int64 v32; // [rsp+A8h] [rbp-1h]
  __int64 v33; // [rsp+B0h] [rbp+7h]
  __int64 v34; // [rsp+B8h] [rbp+Fh]

  v33 = a10;
  v31 = a9;
  v11 = 2;
  v34 = 4LL;
  v27 = v30;
  v29 = *a8;
  v12 = -1LL;
  v30[0] = *((unsigned __int16 *)a8 + 4);
  v25 = a7;
  v32 = 4LL;
  v28 = 2LL;
  v30[1] = 0;
  v13 = *a6;
  v26 = 4LL;
  if ( v13 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &word_1802EF930;
    v15 = 2;
  }
  v22 = v13;
  v23 = v15;
  v24 = 0;
  v16 = *a5;
  if ( *a5 )
  {
    do
      ++v12;
    while ( v16[v12] );
    v11 = 2 * v12 + 2;
  }
  else
  {
    v16 = &word_1802EF930;
  }
  v19 = v16;
  v20 = v11;
  v21 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v18);
}
