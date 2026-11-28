/*
 * XREFs of ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x1804DF278
 * Callers:
 *     ??$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAEAUDesktopDataForTracelog@@@Z @ 0x1804DF008 (--$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAE.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopMatchFound_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2,
        const struct DesktopDataForTracelog *a3)
{
  const WCHAR *v5; // rdx
  const WCHAR *v6; // r10
  __int64 v7; // rax
  int v8; // edx
  TraceLoggingHProvider v9; // r11
  __int16 v10; // [rsp+30h] [rbp-79h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-71h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+90h] [rbp-19h] BYREF
  char *v17; // [rsp+A0h] [rbp-9h]
  int v18; // [rsp+A8h] [rbp-1h]
  int v19; // [rsp+ACh] [rbp+3h]
  __int64 v20; // [rsp+B0h] [rbp+7h]
  int v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+BCh] [rbp+13h]
  __int16 *v23; // [rsp+C0h] [rbp+17h]
  int v24; // [rsp+C8h] [rbp+1Fh]
  int v25; // [rsp+CCh] [rbp+23h]
  __int64 v26; // [rsp+D0h] [rbp+27h]
  int v27; // [rsp+D8h] [rbp+2Fh]
  int v28; // [rsp+DCh] [rbp+33h]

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
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
    v5 = &pszStart;
    if ( *(_QWORD *)a3 )
      v5 = *(const WCHAR **)a3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v5);
    if ( *((_QWORD *)a3 + 1) )
      v6 = (const WCHAR *)*((_QWORD *)a3 + 1);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v6);
    v7 = *((_QWORD *)a3 + 4);
    v8 = *((unsigned __int16 *)a3 + 8);
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v20 = v7;
    v21 = 16 * v8;
    v23 = &v10;
    v26 = *((_QWORD *)a3 + 5);
    v28 = 0;
    v27 = 4 * v8;
    v17 = (char *)a3 + 16;
    v18 = 2;
    v10 = v8;
    v24 = 2;
    TlgWrite(v9, &unk_1805785C7, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
