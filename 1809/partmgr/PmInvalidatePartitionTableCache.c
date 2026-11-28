/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C000694C
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000E060 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C000E138 (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C000E64C (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000F71C (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B3F8 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B724 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmSetPartitionInformationEx @ 0x1C001D720 (PmSetPartitionInformationEx.c)
 *     PmCreateDisk @ 0x1C001D824 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001D958 (PmSetDriveLayoutEx.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0020724 (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0022434 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0023770 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0024F04 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0024F8C (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0025EB8 (PmCreateSnapshotPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

NTSTATUS __fastcall PmInvalidatePartitionTableCache(__int64 a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD NotificationStructure[5]; // [rsp+20h] [rbp-38h] BYREF

  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  v3 = *(void **)(a1 + 1128);
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 1128) = 0LL;
  }
  v5 = *(void **)(a1 + 1120);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 1120) = 0LL;
  }
  v6 = *(void **)(a1 + 1096);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 1096) = 0LL;
  }
  *(_DWORD *)(a1 + 1104) = 0;
  *(_QWORD *)(a1 + 1112) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = *(_DEVICE_OBJECT **)(a1 + 32);
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
