/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x1C0020760
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0011340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsFsdRead @ 0x1C001C010 (NtfsFsdRead.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0027C08 (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0028C10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C00296A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002A1B8 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1C0044D6C (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00464E0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C0048170 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0051B20 (TxfThawRmsWorker.c)
 *     NtfsCopyWriteA @ 0x1C00C3BA0 (NtfsCopyWriteA.c)
 *     NtfsFsdDirectoryControl @ 0x1C00DA900 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00F4100 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FC0B0 (NtfsFsdFileSystemControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0116E88 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01170F4 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C0117A50 (TxfCriticalRmWorkItem.c)
 *     NtfsCommonQueryOpen @ 0x1C011A880 (NtfsCommonQueryOpen.c)
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C011E0A0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsMdlReadA @ 0x1C011F010 (NtfsMdlReadA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsCopyReadA @ 0x1C012D0D0 (NtfsCopyReadA.c)
 *     NtfsFsdCleanup @ 0x1C012D720 (NtfsFsdCleanup.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013C6D0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C013FFB0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C01404A0 (NtfsFastUnlockSingle.c)
 *     NtfsFsdDeviceControl @ 0x1C01429F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFlushBuffers @ 0x1C0145040 (NtfsFsdFlushBuffers.c)
 *     NtfsFspClose @ 0x1C01476A0 (NtfsFspClose.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0147F70 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C014C500 (NtfsCheckUsnTimeOut.c)
 *     TxfFlushToLsn @ 0x1C014C704 (TxfFlushToLsn.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     TxfScavengeTxfIds @ 0x1C017E1C4 (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01837D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0188238 (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01DAFD0 (NtfsSpotVerifyExpiry.c)
 *     NtfsFastUnlockAll @ 0x1C020C090 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C020C350 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C020C61C (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C020CDA0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C020CEE0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0217990 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0227FC0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C022C3B8 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0238F7C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C024C20C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02501BC (TxfTransSwitchLoggingMode.c)
 *     NtfsInitializeNtfsData @ 0x1C0269258 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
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
          v31 = 2241836LL;
          goto LABEL_51;
        }
        if ( v30 )
        {
          v32 = 2241838LL;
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
          v31 = 2241899LL;
LABEL_51:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v31);
LABEL_52:
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2241901LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241948LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241950LL);
  return 3221225626LL;
}
