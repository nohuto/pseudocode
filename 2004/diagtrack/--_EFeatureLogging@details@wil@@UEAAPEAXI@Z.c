/*
 * XREFs of ??_EFeatureLogging@details@wil@@UEAAPEAXI@Z @ 0x180170B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180170B40 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

wil::details::FeatureLogging *__fastcall wil::details::FeatureLogging::`vector deleting destructor'(
        wil::details::FeatureLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
