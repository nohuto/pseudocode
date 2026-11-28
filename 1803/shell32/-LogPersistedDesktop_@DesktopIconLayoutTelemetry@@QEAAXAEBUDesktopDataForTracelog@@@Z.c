/*
 * XREFs of ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180001B6C
 * Callers:
 *     ??$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x180001AA0 (--$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDa.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPersistedDesktop_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r10
  __int64 v5; // rax
  int v6; // edx
  TraceLoggingHProvider v7; // r11
  __int16 v8; // [rsp+30h] [rbp-59h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-51h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp-9h] BYREF
  char *v14; // [rsp+90h] [rbp+7h]
  int v15; // [rsp+98h] [rbp+Fh]
  int v16; // [rsp+9Ch] [rbp+13h]
  __int64 v17; // [rsp+A0h] [rbp+17h]
  int v18; // [rsp+A8h] [rbp+1Fh]
  int v19; // [rsp+ACh] [rbp+23h]
  __int16 *v20; // [rsp+B0h] [rbp+27h]
  int v21; // [rsp+B8h] [rbp+2Fh]
  int v22; // [rsp+BCh] [rbp+33h]
  __int64 v23; // [rsp+C0h] [rbp+37h]
  int v24; // [rsp+C8h] [rbp+3Fh]
  int v25; // [rsp+CCh] [rbp+43h]

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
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
    v3 = &pszStart;
    if ( *(_QWORD *)a2 )
      v3 = *(const WCHAR **)a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v3);
    if ( *((_QWORD *)a2 + 1) )
      v4 = (const WCHAR *)*((_QWORD *)a2 + 1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v4);
    v5 = *((_QWORD *)a2 + 4);
    v6 = *((unsigned __int16 *)a2 + 8);
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v17 = v5;
    v18 = 16 * v6;
    v20 = &v8;
    v23 = *((_QWORD *)a2 + 5);
    v25 = 0;
    v24 = 4 * v6;
    v14 = (char *)a2 + 16;
    v15 = 2;
    v8 = v6;
    v21 = 2;
    TlgWrite(v7, &unk_18057821F, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
