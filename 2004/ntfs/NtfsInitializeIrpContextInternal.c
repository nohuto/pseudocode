/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x1C0003F90
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0017FB0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0018D90 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028EC4 (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002AF38 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C6A0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C004742C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048BA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004AC60 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0056710 (TxfThawRmsWorker.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00D3FD0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E18D0 (NtfsFsdDirectoryControl.c)
 *     NtfsFspCloseInternal @ 0x1C00E22C0 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C00E29B0 (NtfsCommonQueryOpen.c)
 *     NtfsCopyWriteA @ 0x1C00E39B0 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00E4200 (NtfsCopyReadA.c)
 *     NtfsFsdClose @ 0x1C00E4890 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00E5230 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E6440 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F9330 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryBasicInfo @ 0x1C0100810 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C01037A0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C0103EB0 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C0107BB0 (NtfsFsdFlushBuffers.c)
 *     NtfsFspClose @ 0x1C0110EF0 (NtfsFspClose.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01126A0 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01133E0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C012E940 (NtfsMdlReadA.c)
 *     NtfsFsdDeviceControl @ 0x1C0131D90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C013D5D0 (NtfsFsdSetInformation.c)
 *     NtfsFsdPnp @ 0x1C0161B30 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D0BC (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019C8F4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019CB68 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019D4D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019D758 (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A0804 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ABAF8 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0203A20 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAll @ 0x1C0230580 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0230830 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C0230AE8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02331E0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0233AC0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0245C78 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0250FB0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0256B20 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026365C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02768CC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0279064 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027AB20 (TxfTransSwitchLoggingMode.c)
 *     NtfsInitializeNtfsData @ 0x1C0295934 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0033900 (memset.c)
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
          v31 = 2241959LL;
          goto LABEL_51;
        }
        if ( v30 )
        {
          v32 = 2241961LL;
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
          v31 = 2242022LL;
LABEL_51:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v31);
LABEL_52:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2242024LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242079LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2242081LL);
  return 3221225626LL;
}
