/*
 * XREFs of ??$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@0$$QAPBG1AB_N2@Z @ 0x6997A431
 * Callers:
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z @ 0x6997A483 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
        struct DesktopDataForTracelog *a1,
        struct DesktopDataForTracelog *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        bool *a5,
        bool *a6)
{
  wil::TraceLoggingProvider *v8; // eax
  DesktopIconLayoutTelemetry *v9; // ecx
  unsigned __int8 v10; // [esp-Ch] [ebp-14h]
  unsigned __int64 v11; // [esp-8h] [ebp-10h]

  v8 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v8, v10, v11) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(v9, a1, a2, *a3, *a4, *a5, *a6);
  }
}
