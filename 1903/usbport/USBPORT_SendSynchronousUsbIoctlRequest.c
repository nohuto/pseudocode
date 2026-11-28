/*
 * XREFs of USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C0004130
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003F50 (USBPORTBUSIF_ResumeRootHub.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SendSynchronousUsbIoctlRequest(__int64 a1)
{
  ULONG_PTR v2; // rcx
  _DEVICE_OBJECT *v3; // rax
  _DEVICE_OBJECT *v4; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v6; // rax
  NTSTATUS v7; // eax
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  USBPORT_AssertSig(v2);
  v3 = (_DEVICE_OBJECT *)USBPORT_RefRootHubPdo(a1, 7LL);
  v4 = v3;
  if ( v3 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v3);
    if ( AttachedDeviceReference )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(0x220FA3u, AttachedDeviceReference, 0LL, 0, 0LL, 0, 1u, &Event, &IoStatusBlock);
      if ( v6 )
      {
        v7 = IofCallDriver(AttachedDeviceReference, v6);
        Status = v7;
        if ( v7 == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        else
        {
          IoStatusBlock.Status = v7;
        }
        ObfDereferenceObject(AttachedDeviceReference);
      }
      else
      {
        ObfDereferenceObject(AttachedDeviceReference);
        Status = -1073741670;
      }
    }
    else
    {
      Status = -1073741810;
    }
    USBPORT_DerefRootHubPdo(a1, v4, 7LL);
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return Status;
}
