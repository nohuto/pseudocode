/*
 * XREFs of ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800A9648
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800A9EE4 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z @ 0x1800A9B90 (-FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x180251784 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180258AEC (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2)
{
  __int64 v4; // rcx
  OpenWithTelemetry *v5; // rcx

  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v4,
      lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::FeaturedAppInfo_(v5, *a1, *a2);
  }
}
