/*
 * XREFs of NtfsPostSpecial @ 0x1C01A0400
 * Callers:
 *     NtfsLogEvent @ 0x1C005E738 (NtfsLogEvent.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C0101F00 (NtfsFsdFileSystemControl.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C0152BF4 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015C690 (NtfsDeleteObjectIdInternal.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0162670 (NtfsPnpCallbackRoutine.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A2EF8 (NtfsCheckSecurityFragmentation.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01EC938 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F3C6C (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C02047CC (NtfsPostCorruptionWorkItem.c)
 *     NtfsOnFsLimitation @ 0x1C023508C (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023A0CC (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C023A22C (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0054188 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(), _QWORD *a4, int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v19);
  NtfsSetIrpContextVcb(v19, a2);
  v11 = a5;
  *(_QWORD *)(v10 + 200) = a3;
  *(_QWORD *)(v10 + 104) = a4;
  *(_DWORD *)(v10 + 384) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
  v12 = v19;
  *(_OWORD *)(v19 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v10 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v10, v9), (v10 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(_OWORD *)(v12 + 120) = *(_OWORD *)v10;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, ActivityIdThread, a4, v11);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C00964C8);
    if ( dword_1C0096530 >= (unsigned int)dword_1C0096534 )
    {
      v17 = (_QWORD *)qword_1C0096508;
      v18 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_1C0096508 != &qword_1C0096500 )
        goto LABEL_20;
      *v18 = &qword_1C0096500;
      v18[1] = v17;
      *v17 = v18;
      ++dword_1C0096538;
      qword_1C0096508 = (__int64)v18;
    }
    else
    {
      ++dword_1C0096530;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v14 = &stru_1C00964C8;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v15 = (_QWORD *)qword_1C0095CA8;
    v16 = (_QWORD *)(v12 + 144);
    if ( *(__int64 **)qword_1C0095CA8 == &NtfsScavengerWorkList )
    {
      *v16 = &NtfsScavengerWorkList;
      v16[1] = v15;
      *v15 = v16;
      qword_1C0095CA8 = (__int64)v16;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v14 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v14);
}
