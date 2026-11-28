/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapSz@_W@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapSz@_W@@33@Z @ 0x180001F38
 * Callers:
 *     ?ResultLoggingCallbackBase@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180139F98 (-ResultLoggingCallbackBase@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        const wchar_t **a11,
        const wchar_t **a12,
        const wchar_t **a13)
{
  __int64 v13; // rcx
  const wchar_t *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const wchar_t *v20; // r8
  __int64 v21; // rax
  int v22; // r9d
  const wchar_t *v23; // r8
  int v24; // ecx
  _BYTE v26[32]; // [rsp+30h] [rbp-B1h] BYREF
  const wchar_t *v27; // [rsp+50h] [rbp-91h]
  int v28; // [rsp+58h] [rbp-89h]
  int v29; // [rsp+5Ch] [rbp-85h]
  __int64 v30; // [rsp+60h] [rbp-81h]
  __int64 v31; // [rsp+68h] [rbp-79h]
  __int64 v32; // [rsp+70h] [rbp-71h]
  __int64 v33; // [rsp+78h] [rbp-69h]
  __int64 v34; // [rsp+80h] [rbp-61h]
  __int64 v35; // [rsp+88h] [rbp-59h]
  __int64 v36; // [rsp+90h] [rbp-51h]
  __int64 v37; // [rsp+98h] [rbp-49h]
  __int64 v38; // [rsp+A0h] [rbp-41h]
  __int64 v39; // [rsp+A8h] [rbp-39h]
  const wchar_t *v40; // [rsp+B0h] [rbp-31h]
  int v41; // [rsp+B8h] [rbp-29h]
  int v42; // [rsp+BCh] [rbp-25h]
  const wchar_t *v43; // [rsp+C0h] [rbp-21h]
  int v44; // [rsp+C8h] [rbp-19h]
  int v45; // [rsp+CCh] [rbp-15h]
  const wchar_t *v46; // [rsp+D0h] [rbp-11h]
  int v47; // [rsp+D8h] [rbp-9h]
  int v48; // [rsp+DCh] [rbp-5h]

  v13 = -1LL;
  v14 = *a13;
  if ( *a13 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &word_1802F088C;
    v16 = 1;
  }
  v47 = v16;
  v46 = v14;
  v48 = 0;
  v17 = *a12;
  if ( *a12 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *((_BYTE *)v17 + v18) );
    v19 = v18 + 1;
  }
  else
  {
    v17 = &word_1802F088C;
    v19 = 1;
  }
  v44 = v19;
  v43 = v17;
  v45 = 0;
  v20 = *a11;
  if ( *a11 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &word_1802E8084;
    v22 = 2;
  }
  v38 = a10;
  v36 = a9;
  v34 = a8;
  v32 = a7;
  v30 = a6;
  v40 = v20;
  v41 = v22;
  v42 = 0;
  v23 = *a5;
  v39 = 4LL;
  v37 = 4LL;
  v35 = 4LL;
  v33 = 4LL;
  v31 = 4LL;
  if ( v23 )
  {
    do
      ++v13;
    while ( *((_BYTE *)v23 + v13) );
    v24 = v13 + 1;
  }
  else
  {
    v23 = &word_1802F088C;
    v24 = 1;
  }
  v27 = v23;
  v28 = v24;
  v29 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&CallbackContext, a2, 0, 0, 0xBu, (PEVENT_DATA_DESCRIPTOR)v26);
}
