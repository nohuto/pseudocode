/*
 * XREFs of HidpQueryDeviceCapabilities @ 0x1C002E600
 * Callers:
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 * Callees:
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0015058 (TraceLoggingIoAllocateIrpFailed.c)
 */

__int64 __fastcall HidpQueryDeviceCapabilities(PDEVICE_OBJECT DeviceObject, _DWORD *a2)
{
  PIRP Irp; // rax
  ULONGLONG v5; // rdx
  _IRP *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v8; // rax
  unsigned int Status; // edi
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  Irp = IoAllocateIrp(DeviceObject->StackSize, 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v8 = v6->Tail.Overlay.CurrentStackLocation;
    v8[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpQueryCapsCompletion;
    v8[-1].Context = &Event;
    v8[-1].Control = -32;
    memset(a2, 0, 0x40uLL);
    *a2 = 65600;
    *((_QWORD *)a2 + 1) = -1LL;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
    if ( IofCallDriver(DeviceObject, v6) == 259 )
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
    Status = v6->IoStatus.Status;
    IoFreeIrp(v6);
    return Status;
  }
  else
  {
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)DeviceObject->StackSize, v5);
    return 3221225626LL;
  }
}
