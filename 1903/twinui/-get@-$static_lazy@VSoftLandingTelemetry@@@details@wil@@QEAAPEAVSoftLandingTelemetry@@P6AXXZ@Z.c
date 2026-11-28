/*
 * XREFs of ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x1803CCCBC
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C4EF8 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803C5194 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
SoftLandingTelemetry *__fastcall wil::details::static_lazy<SoftLandingTelemetry>::get(
        wil::details::static_lazy<SoftLandingTelemetry> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<SoftLandingTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<SoftLandingTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<SoftLandingTelemetry> *)&`SoftLandingTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7338;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7338);
    stru_1805D7338.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&completer);
  }
  return (SoftLandingTelemetry *)pVoid;
}
