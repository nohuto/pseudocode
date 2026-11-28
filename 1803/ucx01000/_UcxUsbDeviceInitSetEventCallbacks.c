/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0008690
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C001D300 (memmove.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // eax
  void *v4; // rdi

  v3 = *a3;
  v4 = (void *)(a2 + 88);
  if ( *a3 < 0x68 )
  {
    memset(v4, 0, 0x68uLL);
    v3 = *a3;
  }
  return memmove(v4, a3, v3);
}
