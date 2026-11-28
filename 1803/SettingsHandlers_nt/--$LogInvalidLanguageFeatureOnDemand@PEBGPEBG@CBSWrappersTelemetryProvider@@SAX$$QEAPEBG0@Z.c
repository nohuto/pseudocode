/*
 * XREFs of ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x18015ED18
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$7 @ 0x18015EB1C (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18015EB1C.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180029290 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x1801622A0 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x180163EAC (-Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x18016436C (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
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
        Context = &qword_18046D270;
        qword_18046D270 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer(&v6);
      }
    }
    CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v5, *a1, *a2);
  }
}
