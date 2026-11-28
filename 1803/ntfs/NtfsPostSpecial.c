/*
 * XREFs of NtfsPostSpecial @ 0x1C015B058
 * Callers:
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1C0114E78 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C011AB80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0120C90 (NtfsPnpCallbackRoutine.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015C6E4 (NtfsCheckSecurityFragmentation.c)
 *     NtfsOnDiskFull @ 0x1C01977F8 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C019D0BC (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01AC9E8 (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DD428 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01DD578 (NtfsPostUserLimit.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004BA28 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _SLIST_ENTRY **a4, int a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  _SLIST_ENTRY **v11; // rdi
  __int64 v12; // rdx
  const GUID *v13; // rcx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  _SLIST_ENTRY **v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, &v20);
  NtfsSetIrpContextVcb((__int64)v20, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
  v11 = v20;
  memset(v20 + 14, 0, 0x20uLL);
  v11[14] = 0LL;
  v11[16] = (_SLIST_ENTRY *)NtfsSpecialDispatch;
  v11[17] = (_SLIST_ENTRY *)v11;
  if ( a1 && (v13 = *(const GUID **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v13, v12), (v13 = ActivityIdThread) != 0LL) )
  {
    ActivityIdThread = (const GUID *)(v11 + 11);
    *(GUID *)(v11 + 11) = *v13;
  }
  v11[10] = (_SLIST_ENTRY *)ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq((__int64)v13, &WORKITEM_QUEUE, ActivityIdThread, a4, v9);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    v11[55]->Next = *a4;
    KeAcquireGuardedMutex(&stru_1C0087388);
    if ( dword_1C00873F0 >= (unsigned int)dword_1C00873F4 )
    {
      v18 = (_QWORD *)qword_1C00873C8;
      v19 = v11 + 14;
      if ( *(__int64 **)qword_1C00873C8 != &qword_1C00873C0 )
        __fastfail(3u);
      *v19 = &qword_1C00873C0;
      v19[1] = v18;
      *v18 = v19;
      ++dword_1C00873F8;
      qword_1C00873C8 = (__int64)v19;
    }
    else
    {
      ++dword_1C00873F0;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), DelayedWorkQueue);
    }
    v15 = &stru_1C0087388;
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v16 = (_QWORD *)qword_1C0086CA8;
      v17 = v11 + 14;
      if ( *(__int64 **)qword_1C0086CA8 != &NtfsScavengerWorkList )
        __fastfail(3u);
      *v17 = &NtfsScavengerWorkList;
      v17[1] = v16;
      *v16 = v17;
      qword_1C0086CA8 = (__int64)v17;
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    v15 = &NtfsScavengerLock;
  }
  KeReleaseGuardedMutex(v15);
}
