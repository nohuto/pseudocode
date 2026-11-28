/*
 * XREFs of USBPORTSVC_RequestAsyncCallback @ 0x1C003BAA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x1C001C550 (USBPORTSVC_RequestAsyncCallbackEx.c)
 */

__int64 __fastcall USBPORTSVC_RequestAsyncCallback(__int64 a1, int a2, const void *a3, unsigned int a4, __int64 a5)
{
  return USBPORTSVC_RequestAsyncCallbackEx(a1, a2, a3, a4, a5, 0LL);
}
