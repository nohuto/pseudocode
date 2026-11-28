/*
 * XREFs of McGenEventRegister @ 0x1C002B854
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( NtfsGeneralEventProvider_Context )
    return 0;
  else
    return EtwRegister(
             &NtfsGeneralEventProvider,
             McGenControlCallbackV2,
             &NtfsGeneralEventProvider_Context,
             &NtfsGeneralEventProvider_Context);
}
