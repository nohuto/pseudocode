/*
 * XREFs of ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1805599F0
 * Callers:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x180559E30 (-OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800C8068 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DumpDataModelOnError_(
        DesktopIconLayoutTelemetry *this,
        const struct wil::FailureInfo *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // rax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  const WCHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const CHAR *v13; // rdx
  TraceLoggingHProvider v14; // r10
  _QWORD *v15; // rax
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // rdx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  _BYTE v38[16]; // [rsp+A0h] [rbp-60h] BYREF
  char *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  _BYTE v47[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  _BYTE v50[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v51[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v52; // [rsp+140h] [rbp+40h]
  __int64 v53; // [rsp+148h] [rbp+48h]
  _BYTE v54[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v55[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]
  int *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  _BYTE v60[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v61[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( a3 )
  {
    v5 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           (__int64)this,
           (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v5[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v5[1], 0x400000000000uLL) )
      {
        v6 = (const CHAR *)*((_QWORD *)a2 + 6);
        v34 = v32;
        v25 = *((_DWORD *)a2 + 1);
        v36 = &v25;
        v32[0] = 0x1000000LL;
        v35 = 8LL;
        v37 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v6);
        v7 = (const CHAR *)*((_QWORD *)a2 + 15);
        v39 = (char *)a2 + 56;
        v40 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v7);
        v8 = (const WCHAR *)*((_QWORD *)a2 + 2);
        v26 = *(_DWORD *)a2;
        v42 = &v26;
        v43 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v8);
        v9 = (const CHAR *)*((_QWORD *)a2 + 8);
        v27 = *((_DWORD *)a2 + 6);
        v45 = &v27;
        v46 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
        v10 = (const CHAR *)*((_QWORD *)a2 + 10);
        v28 = *((_DWORD *)a2 + 18);
        v48 = &v28;
        v49 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v10);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 11));
        v11 = (const CHAR *)*((_QWORD *)a2 + 13);
        v29 = *((_DWORD *)a2 + 24);
        v52 = &v29;
        v53 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v11);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 14));
        v12 = *((_DWORD *)a2 + 2);
        v13 = (const CHAR *)*((_QWORD *)a2 + 5);
        v56 = &v30;
        v31 = *((_DWORD *)a2 + 15);
        v30 = v12;
        v58 = &v31;
        v57 = 4LL;
        v59 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v13);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, a3);
        TlgWrite(v14, &unk_1805F4B03, 0LL, 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    v15 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
            (__int64)this,
            (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v15[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v15[1], 0x400000000000uLL) )
    {
      v16 = (const CHAR *)*((_QWORD *)a2 + 6);
      v34 = v32;
      v31 = *((_DWORD *)a2 + 1);
      v36 = &v31;
      v32[0] = 0x1000000LL;
      v35 = 8LL;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v16);
      v17 = (const CHAR *)*((_QWORD *)a2 + 15);
      v39 = (char *)a2 + 56;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v17);
      v18 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v30 = *(_DWORD *)a2;
      v42 = &v30;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v18);
      v19 = (const CHAR *)*((_QWORD *)a2 + 8);
      v29 = *((_DWORD *)a2 + 6);
      v45 = &v29;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v19);
      v20 = (const CHAR *)*((_QWORD *)a2 + 10);
      v28 = *((_DWORD *)a2 + 18);
      v48 = &v28;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)a2 + 11));
      v21 = (const CHAR *)*((_QWORD *)a2 + 13);
      v27 = *((_DWORD *)a2 + 24);
      v52 = &v27;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a2 + 14));
      v22 = *((_DWORD *)a2 + 2);
      v23 = (const CHAR *)*((_QWORD *)a2 + 5);
      v56 = &v26;
      v25 = *((_DWORD *)a2 + 15);
      v26 = v22;
      v58 = &v25;
      v57 = 4LL;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v23);
      TlgWrite(v24, &unk_1805F4C4D, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
