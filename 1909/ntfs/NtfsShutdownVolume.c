/*
 * XREFs of NtfsShutdownVolume @ 0x1C02282B0
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C0228290 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C0228490 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0227E28 (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02284A8 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *Context1, __int64 a2, char a3)
{
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // rcx
  PIRP v11; // rdi
  int v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  v6 = Context1[3];
  v7 = *(_DWORD *)(a2 + 4);
  v8 = v6 & 0x10000;
  if ( (v7 & 0x20) == 0 && (v7 & 1) != 0 )
  {
    Context1[3] = v6 | 0x10000;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
    {
      LOBYTE(v9) = a3;
      TxfShutdownVolumeNoRaise(Context1, a2, v9);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)Context1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(Context1, a2);
    NtfsCommitCurrentTransaction((__int64)Context1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v10, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    }
    if ( !v8 )
      Context1[3] &= ~0x10000u;
    v11 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Event, &IoStatusBlock);
    if ( v11 )
    {
      v12 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 224), (__int64)v11, a2, 0LL, 0LL, &v15);
      if ( v12 < 0 )
      {
        *((_DWORD *)v11 + 12) = v12;
        IofCompleteRequest(v11, 1);
      }
      if ( (int)v15 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
