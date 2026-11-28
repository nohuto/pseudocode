/*
 * XREFs of PciSendIoctl @ 0x1C0039730
 * Callers:
 *     PciGetHPXParameters @ 0x1C0001E04 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0001F18 (PciGetHPPParameters.c)
 *     PciIsHotplugInD3Supported @ 0x1C00389DC (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0038AB4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciIsExternalFacingPort @ 0x1C0047428 (PciIsExternalFacingPort.c)
 *     PciSlotPresentInParentMethod @ 0x1C00596B0 (PciSlotPresentInParentMethod.c)
 *     PciPtmIsTimeSourceAux @ 0x1C0060BC8 (PciPtmIsTimeSourceAux.c)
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
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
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
          &Object,
          &IoStatusBlock);
  if ( v12 )
  {
    Status = IofCallDriver(v11, v12);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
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
