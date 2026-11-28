/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x180278940
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  const CHAR *v4; // rdx
  const CHAR *v5; // rdx
  int v6; // r11d
  int v7; // ecx
  const WCHAR *v8; // rdx
  int v9; // r11d
  int v10; // ecx
  const CHAR *v11; // rdx
  int v12; // r11d
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // r11d
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // r11d
  TraceLoggingHProvider v19; // r10
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+8Ch] [rbp-74h]
  int *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  _BYTE v35[16]; // [rsp+A0h] [rbp-60h] BYREF
  char *v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  _BYTE v39[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  _BYTE v47[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v51[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v52[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v53; // [rsp+140h] [rbp+40h]
  int v54; // [rsp+148h] [rbp+48h]
  int v55; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v56[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v57[16]; // [rsp+160h] [rbp+60h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_1805D5198;
    qword_1805D5198[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_1805D51B0 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D5198, qword_1805D51B0);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_1805D5198);
  }
  if ( **((_DWORD **)Context + 1) > 2u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
    {
      v4 = (const CHAR *)*((_QWORD *)a3 + 6);
      v31 = 0;
      v34 = 0;
      v29 = &v27;
      v21 = *((_DWORD *)a3 + 1);
      v32 = &v21;
      v27 = 0x1000000LL;
      v30 = 8;
      v33 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v4);
      v5 = (const CHAR *)*((_QWORD *)a3 + 15);
      v38 = 0;
      v36 = (char *)a3 + 56;
      v37 = v6;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v5);
      v7 = *(_DWORD *)a3;
      v8 = (const WCHAR *)*((_QWORD *)a3 + 2);
      v42 = 0;
      v22 = v7;
      v40 = &v22;
      v41 = v9;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v8);
      v10 = *((_DWORD *)a3 + 6);
      v11 = (const CHAR *)*((_QWORD *)a3 + 8);
      v46 = 0;
      v23 = v10;
      v44 = &v23;
      v45 = v12;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v11);
      v13 = *((_DWORD *)a3 + 18);
      v14 = (const CHAR *)*((_QWORD *)a3 + 10);
      v50 = 0;
      v24 = v13;
      v48 = &v24;
      v49 = v15;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)a3 + 11));
      v16 = *((_DWORD *)a3 + 24);
      v17 = (const CHAR *)*((_QWORD *)a3 + 13);
      v55 = 0;
      v25 = v16;
      v53 = &v25;
      v54 = v18;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)a3 + 14));
      TlgWrite(v19, &unk_1804F5AE9, 0LL, 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
