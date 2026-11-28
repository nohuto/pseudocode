/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803C4EF8
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803CBD90 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1803C58D4 (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x1803CCCBC (-get@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const wchar_t **<args_0>,
        unsigned int *<args_1>)
{
  SoftLandingTelemetry *v4; // rax
  wil::details::static_lazy<SoftLandingTelemetry> *v5; // rcx
  SoftLandingTelemetry *v6; // rcx

  v4 = wil::details::static_lazy<SoftLandingTelemetry>::get(
         (wil::details::static_lazy<SoftLandingTelemetry> *)<args_0>,
         lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0) )
  {
    wil::details::static_lazy<SoftLandingTelemetry>::get(
      v5,
      lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    SoftLandingTelemetry::CourtesyEngineBlocked_(v6, *<args_0>, *<args_1>);
  }
}
