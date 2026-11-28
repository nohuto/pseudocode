/*
 * XREFs of PmInvalidatePartitionTableCache @ 0x1C00060B8
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C000D7E0 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C000D8A8 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGrowPartition @ 0x1C000E558 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000E920 (PmStitchPartition.c)
 *     PmSetSnapshotData @ 0x1C000EE4C (PmSetSnapshotData.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B650 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B96C (PartitionIoctlGetPartitionInfoEx.c)
 *     PmCreateDisk @ 0x1C001DF84 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E118 (PmSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C001E2B4 (PmIoctlUpdateProperties.c)
 *     PmSetPartitionInformationEx @ 0x1C001E318 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001E5F4 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C00213AC (PmIoctlSetDiskAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0024350 (PartitionIoctlGetPartitionInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0025CA4 (PmIoctlUpdateDriveSize.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0026D48 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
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
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v3 = (void *)a1[138];
  v4 = v2;
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[138] = 0LL;
  }
  v5 = (void *)a1[137];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[137] = 0LL;
  }
  v6 = (void *)a1[136];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[136] = 0LL;
  }
  KeReleaseSpinLock(a1 + 14, v4);
  NotificationStructure[3] = 0LL;
  LODWORD(NotificationStructure[4]) = -1;
  v7 = (_DEVICE_OBJECT *)a1[3];
  *(GUID *)((char *)NotificationStructure + 4) = GUID_IO_DISK_LAYOUT_CHANGE;
  LODWORD(NotificationStructure[0]) = 2359297;
  return IoReportTargetDeviceChangeAsynchronous(v7, NotificationStructure, 0LL, 0LL);
}
