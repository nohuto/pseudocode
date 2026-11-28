/*
 * XREFs of McGenEventUnregister @ 0x1800B6EE4
 * Callers:
 *     DllMain @ 0x1800F647C (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(unsigned __int64 *RegHandle)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *RegHandle;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *RegHandle = 0LL;
  return result;
}
