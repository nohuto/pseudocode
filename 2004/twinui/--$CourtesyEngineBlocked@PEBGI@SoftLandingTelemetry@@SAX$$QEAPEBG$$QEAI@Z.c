/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18039052C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803909B0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803971C0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18005BADC (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x180390E14 (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x180397F64 (-get@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        unsigned int *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rcx
  SoftLandingTelemetry *v6; // rcx

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<SoftLandingTelemetry>::get(
                                      a1,
                                      _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0) )
  {
    wil::details::static_lazy<SoftLandingTelemetry>::get(
      v5,
      _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    SoftLandingTelemetry::CourtesyEngineBlocked_(v6, *a1, *a2);
  }
}
