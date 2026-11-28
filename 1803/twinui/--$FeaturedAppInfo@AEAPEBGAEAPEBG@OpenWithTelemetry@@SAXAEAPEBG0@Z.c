/*
 * XREFs of ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x180060140
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800609D8 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z @ 0x1800606A4 (-FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1801DC26C (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x1801DC924 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2)
{
  OpenWithTelemetry *v4; // rcx

  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    OpenWithTelemetry::Instance();
    OpenWithTelemetry::FeaturedAppInfo_(v4, *a1, *a2);
  }
}
