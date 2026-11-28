/*
 * XREFs of NtfsLowResourcesExceptionFilter @ 0x1C004A4A0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsLowResourcesExceptionFilter(__int64 a1, _DWORD **a2)
{
  __int64 v4; // rdx

  v4 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640284LL);
  if ( **a2 != -1073741670 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
