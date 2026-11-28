/*
 * XREFs of ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x18012D41C
 * Callers:
 *     ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x180129BB8 (--$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18012C764 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 */

struct CBSWrappersTelemetryProvider *CBSWrappersTelemetryProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_18036EC58;
    qword_18036EC58 = (__int64)&VoiceDownloadTraceLogging::`vftable';
    atexit(lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer((__int64)&v1);
  }
  return (struct CBSWrappersTelemetryProvider *)Context;
}
