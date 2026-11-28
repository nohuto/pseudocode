/*
 * XREFs of NtfsPingVolume @ 0x1C00D39B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsIsVolumeMounted @ 0x1C012F56C (NtfsIsVolumeMounted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rdi

  v3 = a3;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        LOBYTE(a3) = 1;
        NtfsAcquireSharedVcb(a1, a2, a3);
        *v3 = 1;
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
