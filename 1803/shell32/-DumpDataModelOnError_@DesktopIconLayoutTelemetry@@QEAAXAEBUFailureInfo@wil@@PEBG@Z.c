/*
 * XREFs of ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1804DE598
 * Callers:
 *     ??$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@wil@@$$QEA$$T@Z @ 0x1804DE3B4 (--$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DumpDataModelOnError_(
        DesktopIconLayoutTelemetry *this,
        const struct wil::FailureInfo *a2,
        const unsigned __int16 *a3)
{
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  const WCHAR *v7; // rdx
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const CHAR *v12; // rdx
  TraceLoggingHProvider v13; // r10
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v31[3]; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  _BYTE v35[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  _BYTE v38[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  _BYTE v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  _BYTE v44[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  _BYTE v47[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v48[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  _BYTE v51[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v52[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  BOOL *p_fPending; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  _BYTE v57[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v58[16]; // [rsp+190h] [rbp+90h] BYREF

  Context = 0LL;
  if ( a3 )
  {
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      Context = qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
      {
        v5 = (const CHAR *)*((_QWORD *)a2 + 6);
        v23 = *((_DWORD *)a2 + 1);
        v33 = &v23;
        v34 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v5);
        v6 = (const CHAR *)*((_QWORD *)a2 + 15);
        v36 = (char *)a2 + 56;
        v37 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v6);
        v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
        v24 = *(_DWORD *)a2;
        v39 = &v24;
        v40 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v7);
        v8 = (const CHAR *)*((_QWORD *)a2 + 8);
        v25 = *((_DWORD *)a2 + 6);
        v42 = &v25;
        v43 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v8);
        v9 = (const CHAR *)*((_QWORD *)a2 + 10);
        v26 = *((_DWORD *)a2 + 18);
        v45 = &v26;
        v46 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)a2 + 11));
        v10 = (const CHAR *)*((_QWORD *)a2 + 13);
        v27 = *((_DWORD *)a2 + 24);
        v49 = &v27;
        v50 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v10);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 14));
        v11 = *((_DWORD *)a2 + 2);
        v12 = (const CHAR *)*((_QWORD *)a2 + 5);
        v53 = &v28;
        v31[0] = *((_DWORD *)a2 + 15);
        v28 = v11;
        p_fPending = v31;
        v54 = 4LL;
        v56 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v12);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, a3);
        TlgWrite(v13, &unk_1805783F8, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, v31, &Context) && v31[0] )
    {
      Context = qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    if ( **((_DWORD **)Context + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x400000000000uLL) )
    {
      v14 = (const CHAR *)*((_QWORD *)a2 + 6);
      v28 = *((_DWORD *)a2 + 1);
      v33 = &v28;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v14);
      v15 = (const CHAR *)*((_QWORD *)a2 + 15);
      v36 = (char *)a2 + 56;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v15);
      v16 = (const WCHAR *)*((_QWORD *)a2 + 2);
      v27 = *(_DWORD *)a2;
      v39 = &v27;
      v40 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v16);
      v17 = (const CHAR *)*((_QWORD *)a2 + 8);
      v26 = *((_DWORD *)a2 + 6);
      v42 = &v26;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v17);
      v18 = (const CHAR *)*((_QWORD *)a2 + 10);
      v25 = *((_DWORD *)a2 + 18);
      v45 = &v25;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)a2 + 11));
      v19 = (const CHAR *)*((_QWORD *)a2 + 13);
      v24 = *((_DWORD *)a2 + 24);
      v49 = &v24;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a2 + 14));
      v20 = *((_DWORD *)a2 + 2);
      v21 = (const CHAR *)*((_QWORD *)a2 + 5);
      v53 = &v23;
      fPending = *((_DWORD *)a2 + 15);
      v23 = v20;
      p_fPending = &fPending;
      v54 = 4LL;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v21);
      TlgWrite(v22, &unk_1805782D1, 0LL, 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
