/*
 * XREFs of NtfsCompleteReadRequest @ 0x1C001E500
 * Callers:
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompleteReadRequest(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(a1, a3, 1835205LL);
  LOBYTE(a4) = a2 != 0;
  return NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, (a3 & 0x80000000) == 0);
}
