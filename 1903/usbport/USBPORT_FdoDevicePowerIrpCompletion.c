/*
 * XREFs of USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0007B70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerIrpCompletion(__int64 a1, _IRP *a2)
{
  void *IoRequestFromObject; // rbx

  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(a1, a2);
  PoStartNextPowerIrp(a2);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return 0LL;
}
