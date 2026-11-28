/*
 * XREFs of USBPORT_RegisterAndEnableDeviceInterface @ 0x1C001C5B0
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 * Callees:
 *     USBPORT_EnableDeviceInterface @ 0x1C001C5E8 (USBPORT_EnableDeviceInterface.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C001C738 (USBPORT_RegisterDeviceInterface.c)
 */

__int64 __fastcall USBPORT_RegisterAndEnableDeviceInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = USBPORT_RegisterDeviceInterface(a1, a2, a3);
  if ( (int)result >= 0 )
    return USBPORT_EnableDeviceInterface(a1, a2);
  return result;
}
