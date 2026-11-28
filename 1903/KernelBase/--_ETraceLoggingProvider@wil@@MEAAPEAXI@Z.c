/*
 * XREFs of ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x1800DA5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800DA584 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

wil::TraceLoggingProvider *__fastcall wil::TraceLoggingProvider::`vector deleting destructor'(
        wil::TraceLoggingProvider *P,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(P);
  if ( (a2 & 1) != 0 )
    Common::GlobalHeap::Free(P);
  return P;
}
