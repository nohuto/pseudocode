/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800C56B0
 * Callers:
 *     _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_ @ 0x1801981C0 (_lambda_8525b814e3f03e57e1585ff149162539_--_lambda_invoker_cdecl_.c)
 *     _lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_ @ 0x1802C3ED0 (_lambda_75f51455afdd6deeb34ec28b1e80a524_--_lambda_invoker_cdecl_.c)
 *     _lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_ @ 0x1803C3EA0 (_lambda_a2cfd64541af8b208f83b916384b7570_--_lambda_invoker_cdecl_.c)
 *     ?cleanup@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ @ 0x1803F9514 (-cleanup@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAXXZ.c)
 *     _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_ @ 0x180443E40 (_lambda_4be4737641146cd16eada94a96a21f38_--_lambda_invoker_cdecl_.c)
 *     _lambda_7c6f95392d1fa211f578d6d8eb47d107_::_lambda_invoker_cdecl_ @ 0x18044B6F0 (_lambda_7c6f95392d1fa211f578d6d8eb47d107_--_lambda_invoker_cdecl_.c)
 *     _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_ @ 0x18045ED30 (_lambda_1ed552633946a27b818d04b3bf9896b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000D774 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
