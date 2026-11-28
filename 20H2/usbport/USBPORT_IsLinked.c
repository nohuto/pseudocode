/*
 * XREFs of USBPORT_IsLinked @ 0x1C003892C
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F740 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0014AAC (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AxCsqRemoveIrp @ 0x1C0037A40 (USBPORT_AxCsqRemoveIrp.c)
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
