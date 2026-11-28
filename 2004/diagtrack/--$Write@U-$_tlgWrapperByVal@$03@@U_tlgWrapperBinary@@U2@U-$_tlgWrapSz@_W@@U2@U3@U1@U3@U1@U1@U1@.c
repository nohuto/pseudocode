/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U?$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapSz@_W@@4535333@Z @ 0x180006B74
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18019AC60 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        const wchar_t **a8,
        __int64 *a9,
        const wchar_t **a10,
        __int64 a11,
        const wchar_t **a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v16; // rdx
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  int v19; // r8d
  const wchar_t *v20; // rcx
  __int64 v21; // rax
  int v22; // r8d
  const wchar_t *v23; // rcx
  int v24; // eax
  _BYTE v26[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  _DWORD *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  _DWORD v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  _DWORD v36[2]; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+ACh] [rbp-54h]
  _DWORD *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  _DWORD v43[2]; // [rsp+C8h] [rbp-38h] BYREF
  const wchar_t *v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  __int64 v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  const wchar_t *v49; // [rsp+F0h] [rbp-10h]
  int v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FCh] [rbp-4h]
  __int64 v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int64 v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  __int64 v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]

  v56 = a15;
  v16 = -1LL;
  v54 = a14;
  v52 = a13;
  v57 = 4LL;
  v55 = 4LL;
  v53 = 4LL;
  v17 = *a12;
  if ( *a12 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &word_1802EBAA0;
    v19 = 2;
  }
  v47 = a11;
  v49 = v17;
  v50 = v19;
  v51 = 0;
  v20 = *a10;
  v48 = 4LL;
  if ( v20 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &word_1802EBAA0;
    v22 = 2;
  }
  v44 = v20;
  v40 = v43;
  v45 = v22;
  v46 = 0;
  v42 = *a9;
  v43[0] = *((unsigned __int16 *)a9 + 4);
  v41 = 2LL;
  v43[1] = 0;
  v23 = *a8;
  if ( *a8 )
  {
    do
      ++v16;
    while ( v23[v16] );
    v24 = 2 * v16 + 2;
  }
  else
  {
    v23 = &word_1802EBAA0;
    v24 = 2;
  }
  v38 = v24;
  v37 = v23;
  v33 = v36;
  v39 = 0;
  v34 = 2LL;
  v35 = *a7;
  v36[0] = *((unsigned __int16 *)a7 + 4);
  v29 = v32;
  v36[1] = 0;
  v31 = *a6;
  v32[0] = *((unsigned __int16 *)a6 + 4);
  v27 = a5;
  v30 = 2LL;
  v32[1] = 0;
  v28 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(
           (__int64)&CallbackContext,
           a2,
           0LL,
           0LL,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v26);
}
