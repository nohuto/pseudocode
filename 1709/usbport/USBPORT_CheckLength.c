/*
 * XREFs of USBPORT_CheckLength @ 0x1C003C884
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D514 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORT_CheckLength(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 1;
  a1[3] = a2 + 16;
  if ( (unsigned int)(a2 + 16) > a1[2] )
  {
    a1[1] = 7;
    return 0;
  }
  return v2;
}
