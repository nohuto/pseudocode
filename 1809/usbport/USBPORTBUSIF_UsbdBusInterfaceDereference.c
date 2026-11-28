/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1C001FDF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C00209A8 (USBPORT_BusContextEvent.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusInterfaceDereference(ULONG_PTR a1)
{
  return USBPORT_BusContextEvent(a1);
}
