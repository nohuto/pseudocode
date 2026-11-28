/*
 * XREFs of USBPORTSVC_InvalidateController @ 0x1C0014760
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_InvalidateController @ 0x1C0014790 (USBPORT_InvalidateController.c)
 */

__int64 __fastcall USBPORTSVC_InvalidateController(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  return USBPORT_InvalidateController(*(PVOID *)(a1 - 7152));
}
