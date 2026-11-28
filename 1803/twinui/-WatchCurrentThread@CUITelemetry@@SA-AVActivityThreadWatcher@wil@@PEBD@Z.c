/*
 * XREFs of ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801327B0
 * Callers:
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x180130530 (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x180095E30 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 */

wil::ActivityThreadWatcher *__fastcall CUITelemetry::WatchCurrentThread(wil::ActivityThreadWatcher *a1, const char *a2)
{
  void *v4; // r8
  BOOL v6; // [rsp+30h] [rbp+8h] BYREF
  struct wil::details::IFailureCallback *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v7) && v6 )
  {
    v7 = (struct wil::details::IFailureCallback *)qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8, v4);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v7, a2);
  return a1;
}
