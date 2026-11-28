/*
 * XREFs of ??_GErrorHandlingHelpers@wil@@UEAAPEAXI@Z @ 0x180016E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180016E84 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

wil::ErrorHandlingHelpers *__fastcall wil::ErrorHandlingHelpers::`scalar deleting destructor'(
        wil::ErrorHandlingHelpers *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
