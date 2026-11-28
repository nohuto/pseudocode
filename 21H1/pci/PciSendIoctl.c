/*
 * XREFs of PciSendIoctl @ 0x1C0041300
 * Callers:
 *     PciGetHPXParameters @ 0x1C0005838 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000594C (PciGetHPPParameters.c)
 *     PciIsExternalFacingPort @ 0x1C003D77C (PciIsExternalFacingPort.c)
 *     PciIsHotplugInD3Supported @ 0x1C003E398 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003E470 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C003F2B8 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsdForProperty @ 0x1C0041194 (PciEvaluateDsdForProperty.c)
 *     PciSlotPresentInParentMethod @ 0x1C005ECA4 (PciSlotPresentInParentMethod.c)
 *     PciPtmIsTimeSourceAux @ 0x1C00672CC (PciPtmIsTimeSourceAux.c)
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

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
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
