/*
 * XREFs of ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x180129BB8
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::catch$7 @ 0x1801299F7 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_1801299F7.c)
 * Callees:
 *     atexit @ 0x180019AD8 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180038100 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18012C764 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x18012D41C (-Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18012D4C4 (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 */

void __fastcall CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2)
{
  wil::TraceLoggingProvider *v4; // rax
  CBSWrappersTelemetryProvider *v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  v4 = CBSWrappersTelemetryProvider::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
        Context = &qword_18036EC58;
        qword_18036EC58 = (__int64)&VoiceDownloadTraceLogging::`vftable';
        atexit(lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer(&v6);
      }
    }
    CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v5, *a1, *a2);
  }
}
