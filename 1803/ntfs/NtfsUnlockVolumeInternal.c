/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C002453C
 * Callers:
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C0126308 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  int v5; // r8d
  unsigned int v6; // ebx

  v4 = a1;
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v6 = 0;
    LOBYTE(v5) = 1;
    NtfsPerformDismountOnVcb(v4, a2, v5, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFF7FFD);
    *(_QWORD *)(a2 + 1456) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225514LL, 1188732LL);
    v6 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  return v6;
}
