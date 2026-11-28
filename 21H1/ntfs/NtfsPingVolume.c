/*
 * XREFs of NtfsPingVolume @ 0x1C0154C18
 * Callers:
 *     NtfsIsVolumeMounted @ 0x1C0153F20 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154034 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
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
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2296325LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296325LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 2) == 0;
}
