/*
 * XREFs of PciSendPnpIrp @ 0x1C0047290
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C00216F0 (PciDeviceResetInterface_DeviceReset.c)
 *     PciQueryBridgeInterface @ 0x1C003E264 (PciQueryBridgeInterface.c)
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0046610 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_DeviceUsageNotification @ 0x1C004A700 (PciDevice_DeviceUsageNotification.c)
 *     PciQueryRootBusInterface @ 0x1C00542A4 (PciQueryRootBusInterface.c)
 *     PciQuerySupportedResetTypes @ 0x1C0055228 (PciQuerySupportedResetTypes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendPnpIrp(_DEVICE_OBJECT *a1, __int64 a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v4; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned __int8 v6; // cl
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( v4 )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    v6 = *(_BYTE *)(a2 + 1);
    v7 = *(_OWORD *)(a2 + 8);
    v4->IoStatus.Status = -1073741637;
    v8 = *(_OWORD *)(a2 + 24);
    v4->IoStatus.Information = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v7;
    CurrentStackLocation[-1].MinorFunction = v6;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v8;
    Status = IofCallDriver(AttachedDeviceReference, v4);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      return (unsigned int)IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
