/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800EE900
 * Callers:
 *     _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_ @ 0x180179BD0 (_lambda_8525b814e3f03e57e1585ff149162539_--_lambda_invoker_cdecl_.c)
 *     _lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_ @ 0x1802A8A30 (_lambda_75f51455afdd6deeb34ec28b1e80a524_--_lambda_invoker_cdecl_.c)
 *     _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_ @ 0x1803A5A70 (_lambda_a2cfd64541af8b208f83b916384b7570_--_lambda_invoker_cdecl_.c)
 *     ?cleanup@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ @ 0x1803D3634 (-cleanup@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ.c)
 *     _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_ @ 0x180424490 (_lambda_4be4737641146cd16eada94a96a21f38_--_lambda_invoker_cdecl_.c)
 *     _lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_ @ 0x180431C30 (_lambda_7c6f95392d1fa211f578d6d8eb47d107_--_lambda_invoker_cdecl_.c)
 *     _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_ @ 0x180445200 (_lambda_1ed552633946a27b818d04b3bf9896b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000F8A4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

TouchPadGestureTelemetryImpl *__fastcall TouchPadGestureTelemetryImpl::`vector deleting destructor'(
        TouchPadGestureTelemetryImpl *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
