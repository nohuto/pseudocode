/*
 * XREFs of ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800AA410
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800AA444 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileExplorerTelemetry *__fastcall FileExplorerTelemetry::`vector deleting destructor'(
        FileExplorerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
