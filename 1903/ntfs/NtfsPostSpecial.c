/*
 * XREFs of NtfsPostSpecial @ 0x1C017A648
 * Callers:
 *     NtfsLogEvent @ 0x1C0059790 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsFsdFileSystemControl @ 0x1C012C310 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0130CE0 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C017CA0C (NtfsCheckSecurityFragmentation.c)
 *     NtfsPnpCallbackRoutine @ 0x1C017CC80 (NtfsPnpCallbackRoutine.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01C6924 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01CC128 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01DB12C (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0211A14 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C0211B88 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0050064 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rbx
  struct _MCGEN_TRACE_CONTEXT *v13; // rcx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v20);
  NtfsSetIrpContextVcb(v20, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 200) = a3;
  *(_QWORD *)(v10 + 104) = a4;
  *(_DWORD *)(v10 + 384) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
  v11 = v20;
  v12 = (_QWORD *)(v20 + 144);
  memset((void *)(v20 + 144), 0, 0x20uLL);
  *v12 = 0LL;
  v12[2] = NtfsSpecialDispatch;
  v12[3] = v11;
  if ( a1 && (v13 = *(struct _MCGEN_TRACE_CONTEXT **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v13),
        (v13 = (struct _MCGEN_TRACE_CONTEXT *)ActivityIdThread) != 0LL) )
  {
    ActivityIdThread = (const GUID *)(v11 + 120);
    *(_OWORD *)(v11 + 120) = *(_OWORD *)&v13->RegistrationHandle;
  }
  *(_QWORD *)(v11 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v13, &WORKITEM_QUEUE, ActivityIdThread, a4, v9);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v11);
    **(_QWORD **)(v11 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C008F3C8);
    if ( dword_1C008F430 >= (unsigned int)dword_1C008F434 )
    {
      v18 = (_QWORD *)qword_1C008F408;
      v19 = (_QWORD *)(v11 + 144);
      if ( *(__int64 **)qword_1C008F408 != &qword_1C008F400 )
        goto LABEL_20;
      *v19 = &qword_1C008F400;
      v19[1] = v18;
      *v18 = v19;
      ++dword_1C008F438;
      qword_1C008F408 = (__int64)v19;
    }
    else
    {
      ++dword_1C008F430;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 144), DelayedWorkQueue);
    }
    v15 = &stru_1C008F3C8;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v16 = (_QWORD *)qword_1C008ECE8;
    v17 = (_QWORD *)(v11 + 144);
    if ( *(__int64 **)qword_1C008ECE8 == &NtfsScavengerWorkList )
    {
      *v17 = &NtfsScavengerWorkList;
      v17[1] = v16;
      *v16 = v17;
      qword_1C008ECE8 = (__int64)v17;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v15 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v15);
}
