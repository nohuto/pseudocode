/*
 * XREFs of NtfsShutdownVolume @ 0x1C021C140
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1C021C120 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1C021C310 (NtfsShutdownVolumeWorker.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C021C328 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(unsigned int *a1, __int64 a2, char a3)
{
  unsigned int v3; // eax
  int v6; // ebp
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rcx
  PIRP v11; // rdi
  int v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1[2];
  v6 = v3 & 0x10000;
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 0x20) == 0 && (v8 & 1) != 0 )
  {
    a1[2] = v3 | 0x10000;
    KeInitializeEvent(&Object, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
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
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v10, a2, 19);
      ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
    }
    if ( !v6 )
      a1[2] &= ~0x10000u;
    v11 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 216), 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v11 )
    {
      v12 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 216), (__int64)v11, a2, 0LL, 0LL, &v15);
      if ( v12 < 0 )
      {
        *((_DWORD *)v11 + 12) = v12;
        IofCompleteRequest(v11, 1);
      }
      if ( (int)v15 >= 0 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        KeClearEvent(&Object);
      }
    }
  }
}
