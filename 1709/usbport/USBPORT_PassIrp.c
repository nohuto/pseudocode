/*
 * XREFs of USBPORT_PassIrp @ 0x1C000B378
 * Callers:
 *     USBPORT_DispatchSystemControl @ 0x1C0008AF0 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C8A8 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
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
  _IO_STACK_LOCATION *v13; // rcx
  char v14; // al

  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8);
  if ( a2 )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v13 = Irp->Tail.Overlay.CurrentStackLocation;
    v14 = 0;
    if ( a4 )
      v14 = 64;
    v13[-1].Control = 0;
    v13[-1].Control = v14;
    v13[-1].CompletionRoutine = a2;
    v13[-1].Context = a3;
    if ( a5 )
      v13[-1].Control |= 0x80u;
    if ( a6 )
      v13[-1].Control |= 0x20u;
  }
  else
  {
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    if ( a8 )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a8 + 16), Irp);
      USBPORT_Core_FreeIoRequest(a8);
    }
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), Irp);
}
