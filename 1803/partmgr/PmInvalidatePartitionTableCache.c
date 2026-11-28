/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C0005AA8
 * Callers:
 *     PmOfflineDiskWorkItem @ 0x1C000CC50 (PmOfflineDiskWorkItem.c)
 *     PmPropagateVerify @ 0x1C000CD1C (PmPropagateVerify.c)
 *     PmSetSnapshotData @ 0x1C000D098 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000E3D4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000E760 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A248 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A304 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C001C2AC (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C001C374 (PmSetPartitionInformationEx.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001DFF4 (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0020734 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022940 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023DD0 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023E48 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

NTSTATUS __fastcall PmInvalidatePartitionTableCache(_QWORD *a1)
{
  KIRQL v2; // al
  void *v3; // rcx
  KIRQL v4; // si
  void *v5; // rcx
  void *v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD NotificationStructure[5]; // [rsp+20h] [rbp-38h] BYREF

  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v3 = (void *)a1[140];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[140] = 0LL;
  }
  v5 = (void *)a1[139];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[139] = 0LL;
  }
  v6 = (void *)a1[138];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[138] = 0LL;
  }
  KeReleaseSpinLock(a1 + 15, v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[4];
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
