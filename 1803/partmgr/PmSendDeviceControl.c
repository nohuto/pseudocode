/*
 * XREFs of PmSendDeviceControl @ 0x1C001E844
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0004494 (PmDecrementPendingPartitionsCount.c)
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     PmVolumeManagerArrival @ 0x1C00095E8 (PmVolumeManagerArrival.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E150 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A02C (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Control@PM_DRIVE@@UEAAJKPEAXK0K@Z @ 0x1C001CA80 (-Control@PM_DRIVE@@UEAAJKPEAXK0K@Z.c)
 *     PmConstructDeviceLocation @ 0x1C001DC34 (PmConstructDeviceLocation.c)
 *     PmGetHybridInfo @ 0x1C001DEA4 (PmGetHybridInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001E13C (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetFirmwareInfo @ 0x1C001E1F4 (PmGetFirmwareInfo.c)
 *     PmGetDriveGeometry @ 0x1C001E590 (PmGetDriveGeometry.c)
 *     ?Control@PM_DISK@@UEAAJKPEAXK0K@Z @ 0x1C001E5D0 (-Control@PM_DISK@@UEAAJKPEAXK0K@Z.c)
 *     PmQueryStorageProperty @ 0x1C001E718 (PmQueryStorageProperty.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0022B40 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00232B4 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmConstructDeviceLocationVhd @ 0x1C00240F0 (PmConstructDeviceLocationVhd.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSendDeviceControl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl)
{
  _IRP *v11; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v11 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          DeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          InternalDeviceIoControl,
          &Object,
          &IoStatusBlock);
  if ( !v11 )
    return -1073741670;
  result = IofCallDriver(DeviceObject, v11);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    return IoStatusBlock.Status;
  }
  return result;
}
