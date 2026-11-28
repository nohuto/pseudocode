/*
 * XREFs of USBPORT_DeregisterDeviceInterface @ 0x1C0038CAC
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_DeregisterDeviceInterface(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 960));
    *(_DWORD *)(a1 + 60) = 0;
  }
}
