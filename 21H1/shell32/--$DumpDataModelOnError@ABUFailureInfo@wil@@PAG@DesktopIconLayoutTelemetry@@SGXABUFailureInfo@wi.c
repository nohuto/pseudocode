/*
 * XREFs of ??$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wil@@$$QAPAG@Z @ 0x69D0D52A
 * Callers:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z @ 0x69D0D858 (-OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QAEXABUFailureInfo@wil@@PBG@Z @ 0x69D0D5BE (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QAEXABUFailureInfo@wil@@PBG@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DumpDataModelOnError<wil::FailureInfo const &,unsigned short *>(
        struct wil::FailureInfo *a1,
        const unsigned __int16 **a2)
{
  wil::TraceLoggingProvider *v4; // eax
  DesktopIconLayoutTelemetry *v5; // ecx
  unsigned __int8 v6; // [esp-Ch] [ebp-14h]
  unsigned __int64 v7; // [esp-8h] [ebp-10h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, v6, v7) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::DumpDataModelOnError_(v5, a1, *a2);
  }
}
