/*
 * XREFs of ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803D91D4
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803D8768 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803D8968 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803D9080 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18004E2E8 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    v7 = qword_1805AD9D8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805AD9D8);
    qword_1805AD9D8[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
