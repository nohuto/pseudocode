/*
 * XREFs of USBPORT_IsLinked @ 0x1C0039518
 * Callers:
 *     USBPORT_Xdpc_iSetState @ 0x1C000A094 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0038640 (USBPORT_AxCsqRemoveIrp.c)
 * Callees:
 *     <none>
 */

bool __fastcall USBPORT_IsLinked(_QWORD *a1)
{
  bool result; // al

  result = 0;
  if ( *a1 )
    return a1[1] != 0LL;
  return result;
}
