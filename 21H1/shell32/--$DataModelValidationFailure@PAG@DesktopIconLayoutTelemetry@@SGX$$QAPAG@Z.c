/*
 * XREFs of ??$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z @ 0x69D0D4F5
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QAEXPBG@Z @ 0x69D0D563 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QAEXPBG@Z.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DataModelValidationFailure<unsigned short *>(const unsigned __int16 **this)
{
  wil::TraceLoggingProvider *v2; // eax
  DesktopIconLayoutTelemetry *v3; // ecx
  unsigned __int8 v4; // [esp-Ch] [ebp-14h]
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5) )
  {
    DesktopIconLayoutTelemetry::Instance();
    DesktopIconLayoutTelemetry::DataModelValidationFailure_(v3, *this);
  }
}
