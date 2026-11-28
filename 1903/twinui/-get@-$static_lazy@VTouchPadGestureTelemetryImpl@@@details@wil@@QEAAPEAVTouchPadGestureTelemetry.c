/*
 * XREFs of ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803FA5A4
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803F9B38 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803F9D38 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803FA450 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18000EAC4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
TouchPadGestureTelemetryImpl *__fastcall wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
        wil::details::static_lazy<TouchPadGestureTelemetryImpl> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<TouchPadGestureTelemetryImpl>::Completer completer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::static_lazy<TouchPadGestureTelemetryImpl> *pending; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+50h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    completer.m_pSelf = (wil::details::static_lazy<TouchPadGestureTelemetryImpl> *)&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    pVoid = &stru_1805D7AD0;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7AD0);
    stru_1805D7AD0.__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
    atexit(cleanupFunc);
    completer.m_flags = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer *)&completer);
  }
  return (TouchPadGestureTelemetryImpl *)pVoid;
}
