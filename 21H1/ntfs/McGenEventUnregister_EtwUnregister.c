/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C0053B90
 * Callers:
 *     NtfsFsdShutdown @ 0x1C02528C0 (NtfsFsdShutdown.c)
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
