/*
 * XREFs of PciSendIoctl @ 0x1C0035020
 * Callers:
 *     PciGetHPXParameters @ 0x1C0002874 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000298C (PciGetHPPParameters.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0034F94 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003564C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C0035764 (PciIsHotplugInD3Supported.c)
 *     PciIsExternalFacingPort @ 0x1C004085C (PciIsExternalFacingPort.c)
 *     PciSlotPresentInParentMethod @ 0x1C0051D10 (PciSlotPresentInParentMethod.c)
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
