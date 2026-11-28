/*
 * XREFs of NtfsEnforceReservation @ 0x1C00061B0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F7CC0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsEnforceReservation(__int64 a1, __int64 a2)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdx

  if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
    return 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 176);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  if ( (*(_DWORD *)(a2 + 496) & 0x2000) == 0 )
  {
    v7 = *(__int64 *)(a2 + 544) >> *(_BYTE *)(v6 + 488);
    if ( *(_QWORD *)(a2 + 544) && v7 + *(_QWORD *)(v6 + 328) > *(_QWORD *)(v6 + 304) )
    {
      NtfsAllocateDiskFullContext(a1, v7 << *(_BYTE *)(v6 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 73232LL);
      v5 = -1073741697;
    }
    else
    {
      *(_QWORD *)(v6 + 328) += v7;
      *(_DWORD *)(a2 + 496) |= 0x2000u;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  return v5;
}
