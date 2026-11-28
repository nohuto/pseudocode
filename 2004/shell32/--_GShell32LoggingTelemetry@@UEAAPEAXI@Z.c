/*
 * XREFs of ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x18010D030
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ @ 0x18010E7B0 (-_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA444 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Shell32LoggingTelemetry *__fastcall Shell32LoggingTelemetry::`scalar deleting destructor'(
        Shell32LoggingTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
