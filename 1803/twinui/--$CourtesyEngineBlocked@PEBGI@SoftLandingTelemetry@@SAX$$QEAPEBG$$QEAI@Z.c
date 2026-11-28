/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18034243C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x180342D10 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803489F0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x180342A78 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x18034317C (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  SoftLandingTelemetry *v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-10h] BYREF
  int v6; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v5 = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18055AC68;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055AC68);
    qword_18055AC68 = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, 0) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v5 = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18055AC68;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055AC68);
        qword_18055AC68 = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(&v5);
      }
    }
    SoftLandingTelemetry::CourtesyEngineBlocked_(v4, *a1, *a2);
  }
}
