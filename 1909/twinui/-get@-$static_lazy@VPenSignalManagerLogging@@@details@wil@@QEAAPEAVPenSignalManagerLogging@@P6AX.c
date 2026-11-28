/*
 * XREFs of ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QEAAPEAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1800C7238
 * Callers:
 *     ?Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800C6B4C (-Provider@PenSignalManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<PenSignalManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805D52E0;
    qword_1805D52E0[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805D52F8 = (struct _TlgProvider_t *)&`PenSignalManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D52E0, qword_1805D52F8);
    InitOnceComplete(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, qword_1805D52E0);
  }
  return v5;
}
