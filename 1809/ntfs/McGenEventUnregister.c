/*
 * XREFs of McGenEventUnregister @ 0x1C004F538
 * Callers:
 *     NtfsFsdShutdown @ 0x1C021BE90 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !NtfsSystemEventProvider_Context )
    return 0;
  result = EtwUnregister(NtfsSystemEventProvider_Context);
  NtfsSystemEventProvider_Context = 0LL;
  return result;
}
