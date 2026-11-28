/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x18000AD40
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003C1E0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000ADD4 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
OverrideScalingTelemetry *__fastcall wil::details::static_lazy<OverrideScalingTelemetry>::get(
        wil::details::static_lazy<OverrideScalingTelemetry> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<OverrideScalingTelemetry>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<OverrideScalingTelemetry> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<OverrideScalingTelemetry> *)&`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7220;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7220);
    stru_1805D7220.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&completer);
  }
  return (OverrideScalingTelemetry *)pVoid;
}
