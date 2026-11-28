/*
 * XREFs of ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180445FCC
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180446174 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x18006A81C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18009CD56 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x1804453CC (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        __int64 a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  struct wil::details::IFailureCallback *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v6 = 0LL;
  if ( InitOnceBeginInitialize_0(
         &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v7,
         (LPVOID *)&v6)
    && (_DWORD)v7 )
  {
    v4 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    v6 = (struct wil::details::IFailureCallback *)qword_1805ADBB8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805ADBB8);
    qword_1805ADBB8[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    v5 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v6, "CoCreateCOMTaskServerObject");
  return a1;
}
