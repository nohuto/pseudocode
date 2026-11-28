/*
 * XREFs of USBPORT_FdoSystemPowerIrpCompletion @ 0x1C00019A0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C00019FC (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00023FC (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FdoSystemPowerIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
    return USBPORT_SystemPowerS0IrpCompletion(DeviceObject, Irp);
  else
    return USBPORT_SystemPowerSxIrpCompletion(DeviceObject, Irp);
}
