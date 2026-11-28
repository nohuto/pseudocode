/*
 * XREFs of USBPORT_PassIrp @ 0x1C0015468
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022660 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003F684 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 */

NTSTATUS __fastcall USBPORT_PassIrp(
        __int64 a1,
        int (__fastcall *a2)(_DEVICE_OBJECT *, _IRP *, void *),
        void *a3,
        char a4,
        char a5,
        char a6,
        PIRP Irp,
        __int64 a8)
{
  ULONG_PTR v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v13; // al
  _IO_STACK_LOCATION *v14; // rcx

  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( a2 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v13 = 0;
    v14 = Irp->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = a2;
    v14[-1].Context = a3;
    v14[-1].Control = 0;
    if ( a4 )
    {
      v13 = 64;
      v14[-1].Control = 64;
    }
    if ( a5 )
    {
      v13 |= 0x80u;
      v14[-1].Control = v13;
    }
    if ( a6 )
      v14[-1].Control = v13 | 0x20;
  }
  else
  {
    ++Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    if ( a8 )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a8 + 16), (__int64)Irp);
      USBPORT_Core_FreeIoRequest(a8);
    }
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), Irp);
}
