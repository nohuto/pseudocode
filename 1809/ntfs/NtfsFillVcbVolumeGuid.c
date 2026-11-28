/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C0163960
 * Callers:
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C014A0A8 (NtfsTelemetryMount.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C0160120 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsUpdateTieringInfo @ 0x1C016A00C (NtfsUpdateTieringInfo.c)
 *     NtfsOnDiskFullWorker @ 0x1C01B27B0 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01C6990 (NtfsCorruptionWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C01FB988 (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // di
  char v4; // bp
  char v5; // si
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int OriginalVolumeStableGuid; // eax
  __int128 v11; // [rsp+20h] [rbp-58h]
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*(_DWORD *)(v1 + 24) & 4) == 0 )
      {
        v6 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 216), &v12);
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
        v7 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 216), &v13);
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
          *(_OWORD *)(v1 + 7712) = v12;
          if ( (v8 & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 4u);
        }
        if ( v4 )
        {
          v9 = *(_DWORD *)(v1 + 24);
          *(_OWORD *)(v1 + 7744) = v13;
          if ( (v9 & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 0x200000u);
        }
        if ( v5 )
          *(_OWORD *)(v1 + 7760) = v11;
        ExReleaseResourceLite((PERESOURCE)(v1 + 2152));
      }
    }
  }
}
