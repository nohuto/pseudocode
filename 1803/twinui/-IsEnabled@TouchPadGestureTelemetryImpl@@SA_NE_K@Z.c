/*
 * XREFs of ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x18037ADCC
 * Callers:
 *     ??$TouchPadGestureEnded@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x18037ACA4 (--$TouchPadGestureEnded@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z.c)
 *     ??$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x18037AD38 (--$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

char __fastcall TouchPadGestureTelemetryImpl::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5) && v4 )
  {
    v2 = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)qword_18055B360;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B360);
    qword_18055B360[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
