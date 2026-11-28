/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C0135AC0
 * Callers:
 *     NtfsLockVolume @ 0x1C0135698 (NtfsLockVolume.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C00273EC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C0027488 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C002EE60 (NtfsAreClustersDangling.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01FAEF0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r12d
  int v9; // r15d
  unsigned int v10; // r14d
  int v11; // ecx
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v18; // [rsp+0h] [rbp-78h] BYREF
  char v19; // [rsp+30h] [rbp-48h]
  int v20; // [rsp+34h] [rbp-44h]
  int v21; // [rsp+38h] [rbp-40h]
  int v22; // [rsp+3Ch] [rbp-3Ch]
  int v23; // [rsp+40h] [rbp-38h]
  __int64 *v24; // [rsp+48h] [rbp-30h]

  v24 = &v18;
  v20 = 0;
  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5481) = 1;
  v9 = 1;
  v10 = 7;
  while ( 1 )
  {
    v23 = v9;
    NtfsPurgeFileRecordCache((__int64)Context1);
    v11 = 0;
    v22 = 0;
    v12 = *(_QWORD *)(a2 + 5616);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 192);
      v22 = v11;
    }
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 1) == 0 || *(_DWORD *)(a2 + 268) || *(_DWORD *)(a2 + 248) > v11 + v8 + *(_DWORD *)(a2 + 264) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v16 = 1188473LL;
      goto LABEL_52;
    }
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1188484LL;
          goto LABEL_52;
        }
        goto LABEL_53;
      }
      v19 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 9480));
        v19 = 1;
        v20 = NtfsFlushVolume(Context1, a2, 0x446u);
        if ( v20 == -1073741797 || NtfsAreClustersDangling((__int64)Context1, a2, 1) )
        {
          v20 = NtfsFlushVolume(Context1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1188523LL);
          v20 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsPerformDismountOnVcb(Context1, 0LL);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      v20 = NtfsFlushVolume(Context1, a2, 0x88u);
      if ( v19 )
        KeSetEvent(*(PRKEVENT *)(a2 + 9480), 0, 0);
      *(_QWORD *)(a2 + 1456) = a3 + 1;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(a2 + 252) - *(_DWORD *)(a2 + 260) <= v8 )
    {
      v21 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v10 = 1031;
      v21 = v10;
      v20 = NtfsFlushVolume(Context1, a2, v10);
      if ( v20 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1188611LL;
          goto LABEL_52;
        }
        goto LABEL_53;
      }
      if ( NtfsAreClustersDangling((__int64)Context1, a2, 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1188623LL);
        v20 = -1073740644;
        goto LABEL_54;
      }
      v21 = v10 | 8;
      NtfsFlushVolume(Context1, a2, v10 | 8);
      if ( (*(_DWORD *)(a2 + 4) & 0x1000000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(Context1, 0LL);
      if ( (*(_DWORD *)(a2 + 4) & 0x8002) != 0x8002 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1456) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 240));
LABEL_18:
      v20 = 0;
      goto LABEL_54;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225688LL, 1188730LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1188730LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v16 = 1188725LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v16);
      goto LABEL_53;
    }
    v20 = NtfsFlushVolume(Context1, a2, 7u);
    if ( v20 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 252));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    NtfsReleaseCheckpointSynchronization(v14, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
    LOBYTE(v15) = 1;
    NtfsAcquireExclusiveVcb(Context1, a2, v15);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1188673LL;
    goto LABEL_52;
  }
LABEL_53:
  v20 = -1073741790;
LABEL_54:
  if ( (*(_DWORD *)(a2 + 4) & 0x1000000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFEFFFFFF);
  if ( v20 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, a2, 0LL);
  return (unsigned int)v20;
}
