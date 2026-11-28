/*
 * XREFs of ??$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x6997AC19
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6997AC4D (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::NewDesktopCreated<DesktopDataForTracelog &>(
        struct DesktopDataForTracelog *this)
{
  wil::TraceLoggingProvider *v2; // eax
  DesktopIconLayoutTelemetry *v3; // ecx
  unsigned __int8 v4; // [esp-Ch] [ebp-14h]
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::NewDesktopCreated_(v3, this);
  }
}
