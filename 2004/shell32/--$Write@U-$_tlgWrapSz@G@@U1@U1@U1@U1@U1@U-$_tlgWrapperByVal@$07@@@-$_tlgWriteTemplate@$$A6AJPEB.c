/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18028C0F4
 * Callers:
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x18028BFE8 (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18003FE5C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        __int64 a11)
{
  __int64 v13; // rcx
  int v14; // r8d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // r9d
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // r9d
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // r9d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  const WCHAR *v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  const WCHAR *v30; // rdx
  _BYTE v32[32]; // [rsp+30h] [rbp-81h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-61h]
  int v34; // [rsp+58h] [rbp-59h]
  int v35; // [rsp+5Ch] [rbp-55h]
  const WCHAR *v36; // [rsp+60h] [rbp-51h]
  int v37; // [rsp+68h] [rbp-49h]
  int v38; // [rsp+6Ch] [rbp-45h]
  const WCHAR *v39; // [rsp+70h] [rbp-41h]
  int v40; // [rsp+78h] [rbp-39h]
  int v41; // [rsp+7Ch] [rbp-35h]
  const WCHAR *v42; // [rsp+80h] [rbp-31h]
  int v43; // [rsp+88h] [rbp-29h]
  int v44; // [rsp+8Ch] [rbp-25h]
  const WCHAR *v45; // [rsp+90h] [rbp-21h]
  int v46; // [rsp+98h] [rbp-19h]
  int v47; // [rsp+9Ch] [rbp-15h]
  const WCHAR *v48; // [rsp+A0h] [rbp-11h]
  int v49; // [rsp+A8h] [rbp-9h]
  int v50; // [rsp+ACh] [rbp-5h]
  __int64 v51; // [rsp+B0h] [rbp-1h]
  __int64 v52; // [rsp+B8h] [rbp+7h]

  v51 = a11;
  v52 = 8LL;
  v13 = -1LL;
  v14 = 2;
  v15 = *a10;
  if ( *a10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v48 = v15;
  v49 = v17;
  v50 = 0;
  v18 = *a9;
  if ( *a9 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pszStart;
    v20 = 2;
  }
  v45 = v18;
  v46 = v20;
  v47 = 0;
  v21 = *a8;
  if ( *a8 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
    v23 = 2;
  }
  v42 = v21;
  v43 = v23;
  v44 = 0;
  v24 = *a7;
  if ( *a7 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v39 = v24;
  v40 = v26;
  v41 = 0;
  v27 = *a6;
  if ( *a6 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v27 = &pszStart;
    v29 = 2;
  }
  v36 = v27;
  v37 = v29;
  v38 = 0;
  v30 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v30[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v30 = &pszStart;
  }
  v33 = v30;
  v34 = v14;
  v35 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v32);
}
