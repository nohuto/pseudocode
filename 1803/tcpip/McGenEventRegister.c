/*
 * XREFs of McGenEventRegister @ 0x1C00E8868
 * Callers:
 *     TcpipStartTrace @ 0x1C0209138 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( *RegHandle )
    return 0;
  else
    return EtwRegister(ProviderId, McGenControlCallbackV2, CallbackContext, RegHandle);
}
