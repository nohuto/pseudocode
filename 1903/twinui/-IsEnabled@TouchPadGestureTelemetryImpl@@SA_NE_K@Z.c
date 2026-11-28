/*
 * XREFs of ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803FA450
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803F9B38 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803F9D38 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803FA5A4 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 */

char __fastcall TouchPadGestureTelemetryImpl::IsEnabled(
        wil::details::static_lazy<TouchPadGestureTelemetryImpl> *eventLevel,
        unsigned __int64 eventKeywords)
{
  TouchPadGestureTelemetryImpl *v2; // rax

  v2 = wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
         eventLevel,
         lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0);
}
