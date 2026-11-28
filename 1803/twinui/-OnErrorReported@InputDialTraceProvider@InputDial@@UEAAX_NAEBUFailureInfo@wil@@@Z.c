/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x1801E8E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  void *v4; // r8
  int v5; // eax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // r11d
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // r11d
  int v12; // ecx
  const CHAR *v13; // rdx
  int v14; // r11d
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // r11d
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // r11d
  TraceLoggingHProvider v21; // r10
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  _BYTE v33[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  _BYTE v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  _BYTE v41[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  _BYTE v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v46; // [rsp+F0h] [rbp-10h]
  int v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]
  _BYTE v49[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v54[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v55[16]; // [rsp+140h] [rbp+40h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_18055AAD8;
    qword_18055AAD8[0] = &InputDial::InputDialTraceProvider::`vftable';
    qword_18055AAF0 = (struct _TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055AAD8, qword_18055AAF0, v4);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, qword_18055AAD8);
  }
  if ( **((_DWORD **)Context + 1) > 2u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
    {
      v5 = *((_DWORD *)a3 + 1);
      v6 = (const CHAR *)*((_QWORD *)a3 + 6);
      v32 = 0;
      v23 = v5;
      v30 = &v23;
      v31 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v6);
      v7 = (const CHAR *)*((_QWORD *)a3 + 15);
      v36 = 0;
      v34 = (char *)a3 + 56;
      v35 = v8;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v7);
      v9 = *(_DWORD *)a3;
      v10 = (const WCHAR *)*((_QWORD *)a3 + 2);
      v40 = 0;
      v24 = v9;
      v38 = &v24;
      v39 = v11;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v10);
      v12 = *((_DWORD *)a3 + 6);
      v13 = (const CHAR *)*((_QWORD *)a3 + 8);
      v44 = 0;
      v25 = v12;
      v42 = &v25;
      v43 = v14;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v15 = *((_DWORD *)a3 + 18);
      v16 = (const CHAR *)*((_QWORD *)a3 + 10);
      v48 = 0;
      v26 = v15;
      v46 = &v26;
      v47 = v17;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)a3 + 11));
      v18 = *((_DWORD *)a3 + 24);
      v19 = (const CHAR *)*((_QWORD *)a3 + 13);
      v53 = 0;
      v27 = v18;
      v51 = &v27;
      v52 = v20;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)a3 + 14));
      TlgWrite(v21, &unk_18048DBA6, 0LL, 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
