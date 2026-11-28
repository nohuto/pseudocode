/*
 * XREFs of NtfsEnforceReservation @ 0x1C0001874
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 704));
  if ( (*(_DWORD *)(a2 + 496) & 0x2000) == 0 )
  {
    v7 = *(__int64 *)(a2 + 544) >> *(_BYTE *)(v6 + 480);
    if ( *(_QWORD *)(a2 + 544) && v7 + *(_QWORD *)(v6 + 320) > *(_QWORD *)(v6 + 296) )
    {
      NtfsAllocateDiskFullContext(a1, v7 << *(_BYTE *)(v6 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 72522LL);
      v5 = -1073741697;
    }
    else
    {
      *(_QWORD *)(v6 + 320) += v7;
      *(_DWORD *)(a2 + 496) |= 0x2000u;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 704));
  return v5;
}
