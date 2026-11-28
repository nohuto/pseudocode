/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C002A410
 * Callers:
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C0164A70 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v5 = 0;
    NtfsPerformDismountOnVcb(a1, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x8002) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFF7FFD);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225514LL, 1183037LL);
    v5 = -1073741782;
  }
  NtfsReleaseVcb(a1, a2);
  return v5;
}
