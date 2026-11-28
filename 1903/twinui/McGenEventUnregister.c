/*
 * XREFs of McGenEventUnregister @ 0x18000D380
 * Callers:
 *     DllMain @ 0x1800B7C7C (DllMain.c)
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
