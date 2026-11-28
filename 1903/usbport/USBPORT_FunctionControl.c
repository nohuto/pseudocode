/*
 * XREFs of USBPORT_FunctionControl @ 0x1C0052130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall USBPORT_FunctionControl(PDEVICE_OBJECT DeviceObject, PIRP Irp, int a3, int a4, char a5)
{
  NTSTATUS v6; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  v6 = 0;
  if ( a4 )
    return -1073741823;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( a3 )
  {
    v6 = -1073741163;
  }
  else if ( a5 )
  {
    _InterlockedExchange(&UsbportWmiTraceEnable, 1);
    UsbportWmiLoggerHandle = *(_QWORD *)&CurrentStackLocation->Parameters.CreatePipe.Parameters->CompletionMode;
    UsbportWmiTraceLevel = BYTE2(UsbportWmiLoggerHandle);
    UsbportWmiTraceFlags = HIDWORD(UsbportWmiLoggerHandle);
    if ( !BYTE2(UsbportWmiLoggerHandle) )
      UsbportWmiTraceLevel = 1;
    if ( !HIDWORD(UsbportWmiLoggerHandle) )
      UsbportWmiTraceFlags = 3;
  }
  else
  {
    _InterlockedExchange(&UsbportWmiTraceEnable, 0);
    UsbportWmiLoggerHandle = 0LL;
    UsbportWmiTraceFlags = 0;
    UsbportWmiTraceLevel = 0;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v6, 0, 0);
}
