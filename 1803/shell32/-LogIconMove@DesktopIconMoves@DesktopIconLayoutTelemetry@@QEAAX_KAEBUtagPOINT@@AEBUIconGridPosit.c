/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1804D9B20
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D9CA8 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this,
        int a2,
        const struct tagPOINT *a3,
        const struct IconGridPosition *a4,
        const struct tagPOINT *a5,
        const struct IconGridPosition *a6,
        bool a7)
{
  const struct _TlgProvider_t *v11; // rcx
  int v12; // [rsp+38h] [rbp-81h] BYREF
  BOOL v13; // [rsp+3Ch] [rbp-7Dh] BYREF
  LPVOID Context; // [rsp+40h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-61h] BYREF
  int *v17; // [rsp+78h] [rbp-41h]
  int v18; // [rsp+80h] [rbp-39h]
  int v19; // [rsp+84h] [rbp-35h]
  const struct tagPOINT *v20; // [rsp+88h] [rbp-31h]
  int v21; // [rsp+90h] [rbp-29h]
  int v22; // [rsp+94h] [rbp-25h]
  const struct IconGridPosition *v23; // [rsp+98h] [rbp-21h]
  int v24; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+A4h] [rbp-15h]
  const struct tagPOINT *v26; // [rsp+A8h] [rbp-11h]
  int v27; // [rsp+B0h] [rbp-9h]
  int v28; // [rsp+B4h] [rbp-5h]
  const struct IconGridPosition *v29; // [rsp+B8h] [rbp-1h]
  int v30; // [rsp+C0h] [rbp+7h]
  int v31; // [rsp+C4h] [rbp+Bh]
  BOOL *v32; // [rsp+C8h] [rbp+Fh]
  int v33; // [rsp+D0h] [rbp+17h]
  int v34; // [rsp+D4h] [rbp+1Bh]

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
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    v19 = 0;
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v17 = &v12;
    v26 = a5;
    v29 = a6;
    v13 = a7;
    v32 = &v13;
    v12 = a2;
    v18 = 4;
    v20 = a3;
    v21 = 8;
    v23 = a4;
    v24 = 12;
    v27 = 8;
    v30 = 12;
    v33 = 4;
    TlgWrite(v11, &unk_180577CF8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
