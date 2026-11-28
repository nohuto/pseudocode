/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C01683E0
 * Callers:
 *     NtfsCommonPnp @ 0x1C0161DFC (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0028590 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0029018 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002AE90 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002AF2C (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C0030D34 (NtfsAreClustersDangling.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01698BC (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02357B0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r12d
  int v9; // r15d
  unsigned int v10; // r14d
  int v11; // ecx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // [rsp+0h] [rbp-78h] BYREF
  char v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+34h] [rbp-44h]
  int v20; // [rsp+38h] [rbp-40h]
  int v21; // [rsp+3Ch] [rbp-3Ch]
  int v22; // [rsp+40h] [rbp-38h]
  __int64 *v23; // [rsp+48h] [rbp-30h]

  v23 = &v17;
  v19 = 0;
  v20 = 0;
  v8 = a3 != 0;
  v22 = 0;
  *(_BYTE *)(a2 + 5569) = 1;
  v9 = 1;
  v10 = 7;
  while ( 1 )
  {
    v22 = v9;
    NtfsPurgeFileRecordCache(a1);
    v11 = 0;
    v20 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 192);
      v20 = v11;
    }
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 1) == 0 || *(_DWORD *)(a2 + 276) || *(_DWORD *)(a2 + 256) > v11 + v8 + *(_DWORD *)(a2 + 272) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_51;
      v15 = 1182405LL;
      goto LABEL_50;
    }
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1182416LL;
          goto LABEL_50;
        }
        goto LABEL_51;
      }
      v18 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 9712));
        v18 = 1;
        v19 = NtfsFlushVolume(a1, a2, 0x446u);
        if ( v19 == -1073741797 || NtfsAreClustersDangling(a1, a2, 1) )
        {
          v19 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1182455LL);
          v19 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      v19 = NtfsFlushVolume(a1, a2, 0x88u);
      if ( v18 )
        KeSetEvent(*(PRKEVENT *)(a2 + 9712), 0, 0);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(a2 + 260) - *(_DWORD *)(a2 + 268) <= v8 )
    {
      v21 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v10 = 1031;
      v21 = v10;
      v19 = NtfsFlushVolume(a1, a2, v10);
      if ( v19 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1182543LL;
          goto LABEL_50;
        }
        goto LABEL_51;
      }
      if ( NtfsAreClustersDangling(a1, a2, 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1182555LL);
        v19 = -1073740644;
        goto LABEL_52;
      }
      v21 = v10 | 8;
      NtfsFlushVolume(a1, a2, v10 | 8);
      if ( (*(_DWORD *)(a2 + 4) & 0x1000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, 0LL);
      if ( (*(_DWORD *)(a2 + 4) & 0x8002) != 0x8002 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_18:
      v19 = 0;
      goto LABEL_52;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1182662LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_51;
      v15 = 1182657LL;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v15);
      goto LABEL_51;
    }
    v19 = NtfsFlushVolume(a1, a2, 7u);
    if ( v19 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb(a1, a2);
    NtfsReleaseCheckpointSynchronization(v14, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 1182605LL;
    goto LABEL_50;
  }
LABEL_51:
  v19 = -1073741790;
LABEL_52:
  if ( (*(_DWORD *)(a2 + 4) & 0x1000000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFEFFFFFF);
  if ( v19 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, a2, 0LL);
  return (unsigned int)v19;
}
