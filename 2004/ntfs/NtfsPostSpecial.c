/*
 * XREFs of NtfsPostSpecial @ 0x1C01A0600
 * Callers:
 *     NtfsLogEvent @ 0x1C005DFD8 (NtfsLogEvent.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1C0106B34 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0112230 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C0131F10 (NtfsFsdFileSystemControl.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsPnpCallbackRoutine @ 0x1C01625D0 (NtfsPnpCallbackRoutine.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A2EA8 (NtfsCheckSecurityFragmentation.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01EAF6C (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F229C (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0202E0C (NtfsPostCorruptionWorkItem.c)
 *     NtfsOnFsLimitation @ 0x1C023377C (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02387BC (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C023891C (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0053A28 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v18);
  NtfsSetIrpContextVcb(v18, a2);
  v10 = a5;
  *(_QWORD *)(v9 + 200) = a3;
  *(_QWORD *)(v9 + 104) = a4;
  *(_DWORD *)(v9 + 384) = v10;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
  v11 = v18;
  *(_OWORD *)(v18 + 144) = 0LL;
  *(_OWORD *)(v11 + 160) = 0LL;
  *(_QWORD *)(v11 + 144) = 0LL;
  *(_QWORD *)(v11 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v11 + 168) = v11;
  if ( a1 && (v9 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v9), (v9 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v11 + 120);
    *(_OWORD *)(v11 + 120) = *(_OWORD *)v9;
  }
  *(_QWORD *)(v11 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_QUEUE, ActivityIdThread, a4, v10);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v11);
    **(_QWORD **)(v11 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C00954C8);
    if ( dword_1C0095530 >= (unsigned int)dword_1C0095534 )
    {
      v16 = (_QWORD *)qword_1C0095508;
      v17 = (_QWORD *)(v11 + 144);
      if ( *(__int64 **)qword_1C0095508 != &qword_1C0095500 )
        goto LABEL_20;
      *v17 = &qword_1C0095500;
      v17[1] = v16;
      *v16 = v17;
      ++dword_1C0095538;
      qword_1C0095508 = (__int64)v17;
    }
    else
    {
      ++dword_1C0095530;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 144), DelayedWorkQueue);
    }
    v13 = &stru_1C00954C8;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v14 = (_QWORD *)qword_1C0094CA8;
    v15 = (_QWORD *)(v11 + 144);
    if ( *(__int64 **)qword_1C0094CA8 == &NtfsScavengerWorkList )
    {
      *v15 = &NtfsScavengerWorkList;
      v15[1] = v14;
      *v14 = v15;
      qword_1C0094CA8 = (__int64)v15;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v13 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v13);
}
