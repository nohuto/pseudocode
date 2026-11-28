/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C0029FB4
 * Callers:
 *     NtfsUnlockVolume @ 0x1C015005C (NtfsUnlockVolume.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(PVOID Context1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(Context1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v5 = 0;
    NtfsPerformDismountOnVcb(Context1, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x8002) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFF7FFD);
    *(_QWORD *)(a2 + 1464) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225514LL, 1183010LL);
    v5 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  return v5;
}
