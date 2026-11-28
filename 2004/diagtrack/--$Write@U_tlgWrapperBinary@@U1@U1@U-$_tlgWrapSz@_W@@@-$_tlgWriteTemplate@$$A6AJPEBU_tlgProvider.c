/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapSz@_W@@@Z @ 0x180006D6C
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18019AC60 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        const wchar_t **a8)
{
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  _BYTE v13[32]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  _DWORD v17[2]; // [rsp+68h] [rbp-31h] BYREF
  _DWORD *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  _DWORD v21[2]; // [rsp+88h] [rbp-11h] BYREF
  _DWORD *v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  _DWORD v25[2]; // [rsp+A8h] [rbp+Fh] BYREF
  const wchar_t *v26; // [rsp+B0h] [rbp+17h]
  int v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+BCh] [rbp+23h]

  v9 = *a8;
  if ( *a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &word_1802EBAA0;
    v11 = 2;
  }
  v26 = v9;
  v22 = v25;
  v27 = v11;
  v23 = 2LL;
  v24 = *a7;
  v25[0] = *((unsigned __int16 *)a7 + 4);
  v18 = v21;
  v19 = 2LL;
  v20 = *a6;
  v21[0] = *((unsigned __int16 *)a6 + 4);
  v14 = v17;
  v15 = 2LL;
  v16 = *a5;
  v17[0] = *((unsigned __int16 *)a5 + 4);
  v28 = 0;
  v25[1] = 0;
  v21[1] = 0;
  v17[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v13);
}
