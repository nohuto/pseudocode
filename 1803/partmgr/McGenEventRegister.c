/*
 * XREFs of McGenEventRegister @ 0x1C00095AC
 * Callers:
 *     DriverEntry @ 0x1C0026078 (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( Microsoft_Windows_Partition_Context )
    return 0;
  else
    return EtwRegister(
             &Microsoft_Windows_Partition,
             McGenControlCallbackV2,
             &Microsoft_Windows_Partition_Context,
             &Microsoft_Windows_Partition_Context);
}
