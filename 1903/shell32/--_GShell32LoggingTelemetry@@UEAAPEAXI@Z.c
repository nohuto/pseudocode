/*
 * XREFs of ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x18009DF40
 * Callers:
 *     ?cleanup@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ @ 0x18009DE90 (-cleanup@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18009DF74 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

Shell32LoggingTelemetry *__fastcall Shell32LoggingTelemetry::`scalar deleting destructor'(
        Shell32LoggingTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x18uLL);
  return this;
}
