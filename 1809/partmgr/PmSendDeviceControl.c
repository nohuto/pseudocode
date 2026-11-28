/*
 * XREFs of PmSendDeviceControl @ 0x1C0021254
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0002644 (PmDecrementPendingPartitionsCount.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 *     PmVolumeManagerArrival @ 0x1C000A8D8 (PmVolumeManagerArrival.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001B008 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     ?Control@PM_DRIVE@@UEAAJKPEAXK0K@Z @ 0x1C001D440 (-Control@PM_DRIVE@@UEAAJKPEAXK0K@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmGetDriveGeometry @ 0x1C00210A4 (PmGetDriveGeometry.c)
 *     PmQueryStorageProperty @ 0x1C00210D8 (PmQueryStorageProperty.c)
 *     ?Control@PM_DISK@@UEAAJKPEAXK0K@Z @ 0x1C0021220 (-Control@PM_DISK@@UEAAJKPEAXK0K@Z.c)
 *     PmGetFirmwareInfo @ 0x1C0021338 (PmGetFirmwareInfo.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00214A8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetHybridInfo @ 0x1C0021560 (PmGetHybridInfo.c)
 *     PmConstructDeviceLocation @ 0x1C0021680 (PmConstructDeviceLocation.c)
 *     PmIoctlDsmQuerySectorWrite @ 0x1C0023994 (PmIoctlDsmQuerySectorWrite.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C002429C (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmConstructDeviceLocationVhd @ 0x1C00252F8 (PmConstructDeviceLocationVhd.c)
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
