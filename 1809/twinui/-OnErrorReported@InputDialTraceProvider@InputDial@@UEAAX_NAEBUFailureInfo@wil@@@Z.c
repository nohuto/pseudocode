/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x18025CE60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  int v4; // eax
  const CHAR *v5; // rdx
  const CHAR *v6; // rdx
  int v7; // r11d
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // r11d
  int v11; // ecx
  const CHAR *v12; // rdx
  int v13; // r11d
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // r11d
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // r11d
  TraceLoggingHProvider v20; // r10
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  _BYTE v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  int v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+DCh] [rbp-24h]
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+FCh] [rbp-4h]
  _BYTE v48[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v53[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v54[16]; // [rsp+140h] [rbp+40h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_1805AD060;
    qword_1805AD060[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_1805AD078 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805AD060, qword_1805AD078);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_1805AD060);
  }
  if ( **((_DWORD **)Context + 1) > 2u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
    {
      v4 = *((_DWORD *)a3 + 1);
      v5 = (const CHAR *)*((_QWORD *)a3 + 6);
      v31 = 0;
      v22 = v4;
      v29 = &v22;
      v30 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, v5);
      v6 = (const CHAR *)*((_QWORD *)a3 + 15);
      v35 = 0;
      v33 = (char *)a3 + 56;
      v34 = v7;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v6);
      v8 = *(_DWORD *)a3;
      v9 = (const WCHAR *)*((_QWORD *)a3 + 2);
      v39 = 0;
      v23 = v8;
      v37 = &v23;
      v38 = v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v9);
      v11 = *((_DWORD *)a3 + 6);
      v12 = (const CHAR *)*((_QWORD *)a3 + 8);
      v43 = 0;
      v24 = v11;
      v41 = &v24;
      v42 = v13;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v14 = *((_DWORD *)a3 + 18);
      v15 = (const CHAR *)*((_QWORD *)a3 + 10);
      v47 = 0;
      v25 = v14;
      v45 = &v25;
      v46 = v16;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)a3 + 11));
      v17 = *((_DWORD *)a3 + 24);
      v18 = (const CHAR *)*((_QWORD *)a3 + 13);
      v52 = 0;
      v26 = v17;
      v50 = &v26;
      v51 = v19;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)a3 + 14));
      TlgWrite(v20, &unk_1804E4B64, 0LL, 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
