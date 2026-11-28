/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180017B70
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180016BD0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18001CB28 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18001CB60 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18001CC2C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001CC54 (_TlgWrite.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        TraceLoggingHProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // r11
  const CHAR *v3; // rdx
  __int64 v4; // r11
  const CHAR *v5; // rdx
  int *v6; // r11
  int v7; // ecx
  const WCHAR *v8; // rdx
  __int64 v9; // r11
  int v10; // ecx
  const CHAR *v11; // rdx
  __int64 v12; // r11
  int v13; // ecx
  const CHAR *v14; // rdx
  __int64 v15; // r11
  __int64 v16; // r11
  int v17; // ecx
  const CHAR *v18; // rdx
  __int64 v19; // r11
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  TraceLoggingHProvider v22; // r10
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  int *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  _BYTE v36[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+ACh] [rbp-54h]
  _BYTE v40[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  _BYTE v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  _BYTE v48[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  _BYTE v52[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v53[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v54; // [rsp+130h] [rbp+30h]
  int v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v57[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v58[16]; // [rsp+150h] [rbp+50h] BYREF

  if ( *(_DWORD *)this[1] > 2u )
  {
    if ( TlgKeywordOn(this[1], 0x200000000000uLL) )
    {
      v3 = *(const CHAR **)(v2 + 48);
      v32 = 0;
      v35 = 0;
      v30 = &v28;
      v23 = *(_DWORD *)(v2 + 4);
      v33 = &v23;
      v28 = 0x1000000LL;
      v31 = 8;
      v34 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v3);
      v5 = *(const CHAR **)(v4 + 120);
      v39 = 0;
      v37 = v4 + 56;
      v38 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v5);
      v7 = *v6;
      v8 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v43 = 0;
      v24 = v7;
      v41 = &v24;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v8);
      v10 = *(_DWORD *)(v9 + 24);
      v11 = *(const CHAR **)(v9 + 64);
      v47 = 0;
      v25 = v10;
      v45 = &v25;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v11);
      v13 = *(_DWORD *)(v12 + 72);
      v14 = *(const CHAR **)(v12 + 80);
      v51 = 0;
      v26 = v13;
      v49 = &v26;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *(LPCWSTR *)(v15 + 88));
      v17 = *(_DWORD *)(v16 + 96);
      v18 = *(const CHAR **)(v16 + 104);
      v56 = 0;
      v27 = v17;
      v54 = &v27;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *(LPCWSTR *)(v19 + 112));
      TlgWrite(v22, &unk_18002DA31, v20, v21, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
