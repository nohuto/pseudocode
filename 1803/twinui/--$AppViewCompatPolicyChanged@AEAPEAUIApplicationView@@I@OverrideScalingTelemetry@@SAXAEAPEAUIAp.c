/*
 * XREFs of ??$AppViewCompatPolicyChanged@AEAPEAUIApplicationView@@I@OverrideScalingTelemetry@@SAXAEAPEAUIApplicationView@@$$QEAI@Z @ 0x18001A204
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18001BB40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18001A2AC (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180283430 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged<IApplicationView * &,unsigned int>(
        struct IApplicationView **a1,
        unsigned int *a2)
{
  unsigned __int64 v4; // r8
  OverrideScalingTelemetry *v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v6 = &`OverrideScalingTelemetry::Instance'::`2'::wrapper;
    Context = qword_18055AB80;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AB80);
    qword_18055AB80[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
    v7 = 0;
    wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v6);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, 0, v4) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OverrideScalingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`OverrideScalingTelemetry::Instance'::`2'::wrapper;
        Context = qword_18055AB80;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055AB80);
        qword_18055AB80[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<OverrideScalingTelemetry>::Completer::~Completer(&v6);
      }
    }
    OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v5, *a1, *a2);
  }
}
