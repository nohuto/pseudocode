/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C01263D0
 * Callers:
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C00244AC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C00248E0 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C002B77C (NtfsAreClustersDangling.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01D9970 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r15d
  int i; // r14d
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v15; // [rsp+0h] [rbp-78h] BYREF
  char v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+34h] [rbp-44h]
  int v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+3Ch] [rbp-3Ch]
  __int64 *v20; // [rsp+40h] [rbp-38h]

  v20 = &v15;
  v17 = 0;
  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5201) = 1;
  for ( i = 1; ; i = 2 )
  {
    v19 = i;
    NtfsPurgeFileRecordCache((__int64)a1);
    v10 = 0;
    v18 = 0;
    v11 = *(_QWORD *)(a2 + 5336);
    if ( v11 )
    {
      v10 = *(_DWORD *)(v11 + 192);
      v18 = v10;
    }
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 268) || *(_DWORD *)(a2 + 248) > v10 + v8 + *(_DWORD *)(a2 + 264) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v13 = 1188114LL;
      goto LABEL_44;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1188125LL;
          goto LABEL_44;
        }
        goto LABEL_45;
      }
      v16 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 9200));
        v16 = 1;
        v17 = NtfsFlushVolume(a1, a2, 0x46u);
        if ( v17 == -1073741797 || NtfsAreClustersDangling((__int64)a1, a2, 1) )
        {
          v17 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1188163LL);
          v17 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsPerformDismountOnVcb((_DWORD)a1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      v17 = NtfsFlushVolume(a1, a2, 0x88u);
      if ( v16 )
        KeSetEvent(*(PRKEVENT *)(a2 + 9200), 0, 0);
      *(_QWORD *)(a2 + 1456) = a3 + 1;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a2 + 252) - *(_DWORD *)(a2 + 260) <= v8 )
    {
      v17 = NtfsFlushVolume(a1, a2, 7u);
      if ( v17 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1188239LL;
          goto LABEL_44;
        }
        goto LABEL_45;
      }
      if ( NtfsAreClustersDangling((__int64)a1, a2, 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1188251LL);
        v17 = -1073740644;
        goto LABEL_46;
      }
      NtfsFlushVolume(a1, a2, 0xFu);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb((_DWORD)a1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1456) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 240));
LABEL_12:
      v17 = 0;
      goto LABEL_46;
    }
    if ( i != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1188359LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1188359LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v13 = 1188354LL;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v13);
      goto LABEL_45;
    }
    v17 = NtfsFlushVolume(a1, a2, 7u);
    if ( v17 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 252));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    NtfsReleaseCheckpointSynchronization((__int64)a1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1188302LL;
    goto LABEL_44;
  }
LABEL_45:
  v17 = -1073741790;
LABEL_46:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFEFFFFFF);
  if ( v17 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, a2, 0LL);
  return (unsigned int)v17;
}
