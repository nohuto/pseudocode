/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180090CB0
 * Callers:
 *     ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x18005B0E4 (-cleanup@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ @ 0x18005BB08 (-cleanup@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x180090BB8 (-cleanup@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ.c)
 *     ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ @ 0x180090DC0 (-cleanup@-$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ.c)
 *     _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_ @ 0x1800A08A0 (_lambda_7e05115103659f5e5e24667de4f7efd7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180050F14 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
