/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0008630
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C001CF00 (memmove.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, _DWORD *a3)
{
  if ( *a3 < 0x68u )
    memset((void *)(a2 + 88), 0, 0x68uLL);
  return memmove((void *)(a2 + 88), a3, (unsigned int)*a3);
}
