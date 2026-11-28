/*
 * XREFs of USBPORT_LogFree @ 0x1C0041E84
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PnPAddDevice @ 0x1C001A3D0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_LogFree(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x70627375u);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 4) = 0;
  }
}
