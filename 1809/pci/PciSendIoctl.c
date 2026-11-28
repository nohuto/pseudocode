/*
 * XREFs of PciSendIoctl @ 0x1C0042EF0
 * Callers:
 *     PciGetHPXParameters @ 0x1C00060F8 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006210 (PciGetHPPParameters.c)
 *     PciIsExternalFacingPort @ 0x1C0036F1C (PciIsExternalFacingPort.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0043514 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C004362C (PciIsHotplugInD3Supported.c)
 *     PciSlotPresentInParentMethod @ 0x1C0057D34 (PciSlotPresentInParentMethod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  _IRP *v12; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( !AttachedDeviceReference )
    return 3221225485LL;
  v12 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          AttachedDeviceReference,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( v12 )
  {
    Status = IofCallDriver(v11, v12);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(v11);
  return Status;
}
