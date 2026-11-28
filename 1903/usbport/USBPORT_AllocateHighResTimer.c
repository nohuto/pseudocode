/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x1C00088F0
 * Callers:
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0008550 (USBPORTSVC_RequestAsyncCallbackEx.c)
 *     USBPORT_HighResWait @ 0x1C000882C (USBPORT_HighResWait.c)
 *     USBPORT_InitStateVars @ 0x1C001A69C (USBPORT_InitStateVars.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_AllocateHighResTimer(__int64 a1, __int64 a2)
{
  if ( HighResolutionTimerEnabled )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))g_ExAllocateTimer)(a1, a2, 4LL);
  else
    return 0LL;
}
