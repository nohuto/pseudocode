/*
 * XREFs of NtfsPingVolume @ 0x1C010F704
 * Callers:
 *     NtfsIsVolumeMounted @ 0x1C010EAE8 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        NtfsAcquireSharedVcb(a1, a2, 1);
        *a3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2296077LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296077LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) & 2) == 0;
}
