/*
 * XREFs of ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1801DC26C
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x180060140 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DA51C (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct OpenWithTelemetry *OpenWithTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v1 = &`OpenWithTelemetry::Instance'::`2'::wrapper;
    Context = qword_18055B200;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B200);
    qword_18055B200[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct OpenWithTelemetry *)Context;
}
