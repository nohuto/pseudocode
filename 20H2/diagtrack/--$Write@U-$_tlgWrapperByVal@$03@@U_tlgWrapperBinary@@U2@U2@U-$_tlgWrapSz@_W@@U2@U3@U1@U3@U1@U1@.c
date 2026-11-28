/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@U?$_tlgWrapSz@_W@@U2@U3@U1@U3@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44AEBU?$_tlgWrapSz@_W@@453533@Z @ 0x18000626C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180197B38 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        const wchar_t **a9,
        __int64 *a10,
        const wchar_t **a11,
        __int64 a12,
        const wchar_t **a13,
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
  _DWORD *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  _DWORD v40[2]; // [rsp+B8h] [rbp-48h] BYREF
  const wchar_t *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  _DWORD *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  __int64 v46; // [rsp+E0h] [rbp-20h]
  _DWORD v47[2]; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  const wchar_t *v53; // [rsp+110h] [rbp+10h]
  int v54; // [rsp+118h] [rbp+18h]
  int v55; // [rsp+11Ch] [rbp+1Ch]
  __int64 v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  __int64 v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]

  v58 = a15;
  v16 = -1LL;
  v56 = a14;
  v59 = 4LL;
  v57 = 4LL;
  v17 = *a13;
  if ( *a13 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &word_1802EF930;
    v19 = 2;
  }
  v51 = a12;
  v53 = v17;
  v54 = v19;
  v55 = 0;
  v20 = *a11;
  v52 = 4LL;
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
    v20 = &word_1802EF930;
    v22 = 2;
  }
  v48 = v20;
  v44 = v47;
  v49 = v22;
  v50 = 0;
  v46 = *a10;
  v47[0] = *((unsigned __int16 *)a10 + 4);
  v45 = 2LL;
  v47[1] = 0;
  v23 = *a9;
  if ( *a9 )
  {
    do
      ++v16;
    while ( v23[v16] );
    v24 = 2 * v16 + 2;
  }
  else
  {
    v23 = &word_1802EF930;
    v24 = 2;
  }
  v42 = v24;
  v41 = v23;
  v37 = v40;
  v43 = 0;
  v38 = 2LL;
  v39 = *a8;
  v40[0] = *((unsigned __int16 *)a8 + 4);
  v33 = v36;
  v40[1] = 0;
  v35 = *a7;
  v36[0] = *((unsigned __int16 *)a7 + 4);
  v29 = v32;
  v34 = 2LL;
  v31 = *a6;
  v32[0] = *((unsigned __int16 *)a6 + 4);
  v27 = a5;
  v36[1] = 0;
  v30 = 2LL;
  v32[1] = 0;
  v28 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(
           (__int64)&CallbackContext,
           a2,
           0LL,
           0LL,
           0x11u,
           (PEVENT_DATA_DESCRIPTOR)v26);
}
