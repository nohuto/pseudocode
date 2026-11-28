/*
 * XREFs of ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z @ 0x18043C41C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180197180 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18043C3F8 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000EAC4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
ChromeControlsTelemetryImpl *__fastcall wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
        wil::details::static_lazy<ChromeControlsTelemetryImpl> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7B88;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7B88);
    stru_1805D7B88.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&completer);
  }
  return (ChromeControlsTelemetryImpl *)pVoid;
}
