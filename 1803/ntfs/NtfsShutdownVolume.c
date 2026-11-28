/*
 * XREFs of NtfsShutdownVolume @ 0x1C01F6780
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C01F6760 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C01F6920 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F6938 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(_DWORD *a1, __int64 a2, char a3)
{
  int v3; // eax
  int v6; // ebp
  int v8; // ecx
  __int64 v9; // r8
  PIRP v10; // rdi
  NTSTATUS v11; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1[2];
  v6 = v3 & 0x10000;
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 0x20) == 0 && (v8 & 1) != 0 )
  {
    a1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6132) & 2) != 0 )
    {
      LOBYTE(v9) = a3;
      TxfShutdownVolumeNoRaise(a1, a2, v9);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
      NtfsAcquireExclusiveVcb((__int64)a1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(a1, a2);
    NtfsCommitCurrentTransaction((__int64)a1);
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization((__int64)a1, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    }
    if ( !v6 )
      a1[2] &= ~0x10000u;
    v10 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 216), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v10 )
    {
      v11 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 216), (__int64)v10, a2, 0LL, 0LL, &v14);
      if ( v11 < 0 )
      {
        *((_DWORD *)v10 + 12) = v11;
        IofCompleteRequest(v10, 1);
      }
      if ( (int)v14 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
