/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C00535C0
 * Callers:
 *     NtfsFsdShutdown @ 0x1C0252230 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !NtfsSystemEventProvider_Context )
    return 0;
  result = EtwUnregister(NtfsSystemEventProvider_Context);
  NtfsSystemEventProvider_Context = 0LL;
  return result;
}
