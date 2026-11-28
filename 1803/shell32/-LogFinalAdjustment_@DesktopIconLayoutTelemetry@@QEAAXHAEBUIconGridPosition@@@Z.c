/*
 * XREFs of ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z @ 0x1804DC2F4
 * Callers:
 *     ??$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGridPosition@@@Z @ 0x1804DB4C8 (--$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGrid.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogFinalAdjustment_(
        DesktopIconLayoutTelemetry *this,
        int a2,
        const struct IconGridPosition *a3)
{
  __int64 v4; // rdi
  TraceLoggingHProvider v5; // r10
  _DWORD **v6; // [rsp+30h] [rbp-68h] BYREF
  BOOL v7; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-38h] BYREF
  const struct IconGridPosition *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v6 = 0LL;
  v4 = a2;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v6 = (_DWORD **)qword_1805FB6D8;
    qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
    qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
    InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
  }
  if ( *v6[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, off_18050A4E0[v4]);
    v12 = 0;
    v10 = a3;
    v11 = 12;
    TlgWrite(v5, &unk_180578151, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
