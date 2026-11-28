/*
 * XREFs of USBPORT_IsCompanionController @ 0x1C0033DA8
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_IsCompanionController(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  NTSTATUS Status; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-49h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v12[6]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v13[3]; // [rsp+98h] [rbp+Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
  *a2 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    v5->IoStatus.Status = -1073741637;
    v5->IoStatus.Information = 0LL;
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&GUID_PCI_DEVICE_PRESENT_INTERFACE;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)v12;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.Create.Options = 65584;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( LOWORD(v12[0]) >= 0x30u )
      {
        LODWORD(v13[0]) = 24;
        *(_QWORD *)((char *)v13 + 4) = 120LL;
        BYTE4(v13[1]) = 0;
        *(_DWORD *)((char *)&v13[1] + 6) = 0;
        WORD1(v13[2]) = 780;
        BYTE4(v13[2]) = 32;
        *a2 = ((__int64 (__fastcall *)(_QWORD, _QWORD *))v12[5])(v12[1], v13);
        Status = 0;
      }
      ((void (__fastcall *)(_QWORD))v12[3])(v12[1]);
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
