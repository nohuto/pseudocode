/*
 * XREFs of ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x1804DC424
 * Callers:
 *     ??$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB584 (--$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosit.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(
        DesktopIconLayoutTelemetry *this,
        const struct IconGridPosition *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  _QWORD *v4; // [rsp+30h] [rbp-58h] BYREF
  BOOL v5; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  const struct IconGridPosition *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_1805FB6D8;
    qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
    qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
    InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
  }
  v3 = (const struct _TlgProvider_t *)v4[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v9 = 0;
    v7 = a2;
    v8 = 12;
    TlgWrite(v3, &unk_1805780FD, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
