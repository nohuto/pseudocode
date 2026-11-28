/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1804E0390
 * Callers:
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1804E0074 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz,
        bool a6,
        bool a7)
{
  bool v10; // zf
  const WCHAR *v11; // rdx
  const WCHAR *v12; // r10
  const WCHAR *v13; // rdx
  int v14; // edx
  int v15; // eax
  const WCHAR *v16; // r10
  const WCHAR *v17; // rdx
  const WCHAR *v18; // r10
  int v19; // edx
  TraceLoggingHProvider v20; // r11
  const WCHAR *v21; // rdx
  const WCHAR *v22; // r10
  int v23; // edx
  TraceLoggingHProvider v24; // r11
  __int16 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+32h] [rbp-CEh] BYREF
  BOOL v27; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v30[3]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp-80h] BYREF
  BOOL *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  BOOL *p_fPending; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  _BYTE v38[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v39[16]; // [rsp+C0h] [rbp-40h] BYREF
  char *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int64 v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  __int16 *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int64 v47; // [rsp+100h] [rbp+0h]
  int v48; // [rsp+108h] [rbp+8h]
  int v49; // [rsp+10Ch] [rbp+Ch]
  _BYTE v50[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v51[16]; // [rsp+120h] [rbp+20h] BYREF
  char *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  __int64 v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  __int16 *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  __int64 v59; // [rsp+160h] [rbp+60h]
  int v60; // [rsp+168h] [rbp+68h]
  int v61; // [rsp+16Ch] [rbp+6Ch]

  Context = 0LL;
  if ( *((_QWORD *)a3 + 4) )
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
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
      v10 = *(_QWORD *)a2 == 0LL;
      v34 = &v27;
      v11 = &pszStart;
      if ( !v10 )
        v11 = *(const WCHAR **)a2;
      v30[0] = a7;
      v27 = a6;
      p_fPending = v30;
      v35 = 4LL;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v11);
      v13 = v12;
      if ( *((_QWORD *)a2 + 1) )
        v13 = (const WCHAR *)*((_QWORD *)a2 + 1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v13);
      v14 = *((unsigned __int16 *)a2 + 8);
      v42 = *((_QWORD *)a2 + 4);
      v43 = 16 * v14;
      v45 = &v26;
      v47 = *((_QWORD *)a2 + 5);
      v15 = 4 * v14;
      v10 = *(_QWORD *)a3 == 0LL;
      v26 = v14;
      v17 = v16;
      if ( !v10 )
        v17 = *(const WCHAR **)a3;
      v40 = (char *)a2 + 16;
      v41 = 2LL;
      v44 = 0;
      v46 = 2LL;
      v48 = v15;
      v49 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v17);
      if ( *((_QWORD *)a3 + 1) )
        v18 = (const WCHAR *)*((_QWORD *)a3 + 1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v18);
      v19 = *((unsigned __int16 *)a3 + 8);
      v54 = *((_QWORD *)a3 + 4);
      v55 = 16 * v19;
      v57 = &v25;
      v59 = *((_QWORD *)a3 + 5);
      v60 = 4 * v19;
      v52 = (char *)a3 + 16;
      v53 = 2LL;
      v56 = 0;
      v25 = v19;
      v58 = 2LL;
      v61 = 0;
      TlgWrite(v20, &unk_18057874D, 0LL, 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, v30, &Context) && v30[0] )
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
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz);
      v10 = *(_QWORD *)a2 == 0LL;
      v34 = &v27;
      v21 = &pszStart;
      if ( !v10 )
        v21 = *(const WCHAR **)a2;
      fPending = a7;
      v27 = a6;
      p_fPending = &fPending;
      v35 = 4LL;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, v21);
      if ( *((_QWORD *)a2 + 1) )
        v22 = (const WCHAR *)*((_QWORD *)a2 + 1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v22);
      v23 = *((unsigned __int16 *)a2 + 8);
      v42 = *((_QWORD *)a2 + 4);
      v43 = 16 * v23;
      v45 = &v25;
      v47 = *((_QWORD *)a2 + 5);
      v48 = 4 * v23;
      v40 = (char *)a2 + 16;
      v41 = 2LL;
      v44 = 0;
      v25 = v23;
      v46 = 2LL;
      v49 = 0;
      TlgWrite(v24, &unk_18057865F, 0LL, 0LL, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
