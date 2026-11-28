/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x1C0003F50
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000BB70 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000C950 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFsdRead @ 0x1C000DC30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028FF8 (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002A9A8 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C110 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C00475BC (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004ADF0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C00568A0 (TxfThawRmsWorker.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00D4580 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1E50 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E2F30 (NtfsCommonQueryOpen.c)
 *     NtfsCopyWriteA @ 0x1C00E3F30 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4780 (NtfsCopyReadA.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E57B0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113520 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C0115730 (NtfsMdlReadA.c)
 *     NtfsFsdDeviceControl @ 0x1C0118AB0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0118C30 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 *     NtfsFastQueryBasicInfo @ 0x1C014AE60 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C014EBF0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C014F300 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C0153000 (NtfsFsdFlushBuffers.c)
 *     NtfsFspClose @ 0x1C015C350 (NtfsFspClose.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015D840 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015E500 (NtfsPrepareMdlWriteA.c)
 *     NtfsFsdPnp @ 0x1C0162B50 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01690CC (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019DEF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019EAD0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019ED58 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A18AC (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A1AB0 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ACC00 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0204AE0 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAll @ 0x1C0231640 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C02318F0 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02342A0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0234B80 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0246EF8 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0252230 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0257DA0 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02648DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027BDA0 (TxfTransSwitchLoggingMode.c)
 *     NtfsInitializeNtfsData @ 0x1C029695C (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033A80 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(__int64 a1, char a2, char a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // rsi
  void *v9; // rdi
  int v10; // r13d
  char *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r14
  char v15; // r8
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  __int16 v19; // cx
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v27; // r15
  PSLIST_ENTRY v28; // rdi
  _OWORD *ActivityIdThread; // rax
  char v30; // al
  __int64 v31; // r8
  __int64 v32; // r8
  char v33; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY *v34; // [rsp+28h] [rbp-40h]
  char v35; // [rsp+70h] [rbp+8h]

  v4 = 0LL;
  v9 = 0LL;
  v10 = 0;
  if ( a1 )
  {
    v11 = *(char **)(a1 + 184);
    v12 = *((_QWORD *)v11 + 5);
    v13 = *((_QWORD *)v11 + 6);
    if ( *(_WORD *)(v12 + 2) == 336 )
    {
      if ( v13 && (*v11 != 13 || (v11[1] & 0xFB) != 0) )
      {
        v30 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( !v30 )
            goto LABEL_52;
          v31 = 2241972LL;
          goto LABEL_51;
        }
        if ( v30 )
        {
          v32 = 2241974LL;
LABEL_55:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v32);
        }
        return 3221225488LL;
      }
      v14 = 0LL;
    }
    else
    {
      v14 = v12 + 336;
      if ( v13 )
      {
        v15 = *v11;
        if ( !*v11
          || v15 == 27
          || ((v16 = *(_QWORD *)(v13 + 16)) == 0 || *(_QWORD *)(v16 + 8) == v12)
          && ((v17 = *(_QWORD *)(v13 + 24)) == 0 || KeGetCurrentIrql() >= 2u || *(_QWORD *)(v17 + 176) == v14) )
        {
          if ( (*(_DWORD *)(v13 + 80) & 0x10) != 0 || v15 == 4 && (*(_DWORD *)(a1 + 16) & 1) != 0 && (v11[2] & 4) != 0 )
            v10 = 8;
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_52;
          v31 = 2242035LL;
LABEL_51:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v31);
LABEL_52:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2242037LL;
          goto LABEL_55;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v33 = v11[1];
    v35 = *v11;
    goto LABEL_14;
  }
  v14 = 0LL;
  v35 = 28;
  v33 = 0;
LABEL_14:
  v18 = *a4;
  if ( *a4 )
  {
LABEL_15:
    *(_WORD *)v18 = 1802;
    v19 = 600;
    if ( !v9 )
      v19 = 496;
    *(_WORD *)(*a4 + 2) = v19;
    *(_QWORD *)(*a4 + 104) = a1;
    v20 = *a4;
    if ( a1 )
    {
      if ( (int)IoGetActivityIdIrp(a1, v20 + 120) >= 0 )
        v4 = v20 + 120;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v4 = v20 + 120;
        *(_OWORD *)(v20 + 120) = *ActivityIdThread;
      }
    }
    *(_QWORD *)(v20 + 112) = v4;
    v21 = *a4;
    *(_QWORD *)(*a4 + 96) = v14;
    if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
      *(_DWORD *)(v21 + 16) |= 0x100000u;
    else
      *(_DWORD *)(v21 + 16) &= ~0x100000u;
    *(_BYTE *)(*a4 + 28) = v35;
    *(_BYTE *)(*a4 + 29) = v33;
    if ( a2 )
      *(_DWORD *)(*a4 + 12) |= 1u;
    *(_DWORD *)(*a4 + 12) |= v10;
    v22 = (_QWORD *)(*a4 + 160);
    v22[1] = v22;
    *v22 = v22;
    v23 = (_QWORD *)(*a4 + 144);
    v23[1] = v23;
    *v23 = v23;
    *(_QWORD *)(*a4 + 136) = *a4;
    v24 = (_QWORD *)(*a4 + 272);
    v24[1] = v24;
    *v24 = v24;
    v25 = (_QWORD *)(*a4 + 456);
    v25[1] = v25;
    *v25 = v25;
    return 0LL;
  }
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (unsigned int)v18 >= NtfsNumberProcessors )
    v18 = (unsigned int)v18 % NtfsNumberProcessors;
  v34 = (_SLIST_ENTRY *)v18;
  v27 = NtfsIrpContextLookasideList + (v18 << 7);
  ++*(_DWORD *)(v27 + 20);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !v28 )
  {
    ++*(_DWORD *)(v27 + 24);
    v28 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v27 + 48))(
                          *(unsigned int *)(v27 + 36),
                          *(unsigned int *)(v27 + 44),
                          *(unsigned int *)(v27 + 40));
  }
  if ( v28 )
  {
    v28->Next = v34;
    v9 = &v28->Next + 1;
    if ( v9 )
    {
      *a4 = (unsigned __int64)v9;
      v10 |= 0x80000u;
      memset(v9, 0, 0x1F0uLL);
      v18 = *a4;
      goto LABEL_15;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242092LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242094LL);
  return 3221225626LL;
}
