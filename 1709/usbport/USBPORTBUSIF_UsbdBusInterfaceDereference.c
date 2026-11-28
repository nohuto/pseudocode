/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1C0027580
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORTBUSIF_UsbdBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 3);
}
