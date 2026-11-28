/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C01607EC
 * Callers:
 *     NtfsDismountVolume @ 0x1C0151A44 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C0156930 (NtfsTelemetryMount.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C015C060 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsUpdateTieringInfo @ 0x1C015C350 (NtfsUpdateTieringInfo.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsOnDiskFullWorker @ 0x1C01C5D10 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01D8130 (NtfsCorruptionWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C020DFD0 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C020DF00 (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // di
  char v4; // r14
  char v5; // si
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int OriginalVolumeStableGuid; // eax
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v3 = 0;
    v11 = 0uLL;
    v4 = 0;
    v5 = 0;
    v12 = 0uLL;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*(_DWORD *)(v1 + 24) & 4) == 0 )
      {
        v6 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 224), &v11);
        if ( v6 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 3540202LL);
        }
        else
        {
          v3 = 1;
        }
      }
      if ( (*(_DWORD *)(v1 + 24) & 0x200000) == 0 )
      {
        v7 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 224), &v12);
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 3540217LL);
        }
        else
        {
          v4 = 1;
        }
        if ( (*(_DWORD *)(v1 + 24) & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(v1);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OriginalVolumeStableGuid, 3540235LL);
          }
          else
          {
            v5 = 1;
          }
        }
      }
      if ( (v3 || v4 || v5) && NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        if ( v3 )
        {
          v8 = *(_DWORD *)(v1 + 24);
          *(_OWORD *)(v1 + 7712) = v11;
          if ( (v8 & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 4u);
        }
        if ( v4 )
        {
          v9 = *(_DWORD *)(v1 + 24);
          *(_OWORD *)(v1 + 7744) = v12;
          if ( (v9 & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 0x200000u);
        }
        if ( v5 )
          *(_OWORD *)(v1 + 7760) = 0uLL;
        ExReleaseResourceLite((PERESOURCE)(v1 + 2160));
      }
    }
  }
}
