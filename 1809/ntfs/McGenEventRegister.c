/*
 * XREFs of McGenEventRegister @ 0x1C002F4E8
 * Callers:
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  ULONG result; // eax

  result = 0;
  if ( !NtfsGeneralEventProvider_Context )
    return EtwRegister(
             &NtfsGeneralEventProvider,
             McGenControlCallbackV2,
             &NtfsGeneralEventProvider_Context,
             &NtfsGeneralEventProvider_Context);
  return result;
}
