/*
 * XREFs of NtfsPostSpecial @ 0x1C0174348
 * Callers:
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00E4170 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01760AC (NtfsCheckSecurityFragmentation.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0176230 (NtfsPnpCallbackRoutine.c)
 *     NtfsOnDiskFull @ 0x1C01B250C (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01B82FC (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01C8C7C (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01FEEB4 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01FF028 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004FA30 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _SLIST_ENTRY **a4, int a5)
{
  int v9; // r14d
  __int64 v10; // rcx
  _SLIST_ENTRY **v11; // rdi
  const GUID *v12; // rcx
  __int64 v13; // r9
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // [rsp+20h] [rbp-28h]
  _SLIST_ENTRY **v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, &v21);
  NtfsSetIrpContextVcb((__int64)v21, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
  v11 = v21;
  memset(v21 + 14, 0, 0x20uLL);
  v11[14] = 0LL;
  v11[16] = (_SLIST_ENTRY *)NtfsSpecialDispatch;
  v11[17] = (_SLIST_ENTRY *)v11;
  if ( a1 && (v12 = *(const GUID **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v12), (v12 = ActivityIdThread) != 0LL) )
  {
    ActivityIdThread = (const GUID *)(v11 + 11);
    *(GUID *)(v11 + 11) = *v12;
  }
  v11[10] = (_SLIST_ENTRY *)ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v20) = v9;
    McTemplateK0pq((__int64)v12, &WORKITEM_QUEUE, ActivityIdThread, v13, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    v11[55]->Next = *a4;
    KeAcquireGuardedMutex(&stru_1C00904D0);
    if ( dword_1C0090538 >= (unsigned int)dword_1C009053C )
    {
      v18 = (_QWORD *)qword_1C0090510;
      v19 = v11 + 14;
      if ( *(__int64 **)qword_1C0090510 != &qword_1C0090508 )
        goto LABEL_20;
      *v19 = &qword_1C0090508;
      v19[1] = v18;
      *v18 = v19;
      ++dword_1C0090540;
      qword_1C0090510 = (__int64)v19;
    }
    else
    {
      ++dword_1C0090538;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), DelayedWorkQueue);
    }
    v15 = &stru_1C00904D0;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v16 = (_QWORD *)qword_1C008FDE8;
    v17 = v11 + 14;
    if ( *(__int64 **)qword_1C008FDE8 == &NtfsScavengerWorkList )
    {
      *v17 = &NtfsScavengerWorkList;
      v17[1] = v16;
      *v16 = v17;
      qword_1C008FDE8 = (__int64)v17;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v15 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v15);
}
