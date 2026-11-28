/*
 * XREFs of McGenEventRegister @ 0x1C00A2CD0
 * Callers:
 *     TcpipStartTrace @ 0x1C022BE58 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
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
  if ( !*RegHandle )
    return EtwRegister(ProviderId, McGenControlCallbackV2, CallbackContext, RegHandle);
  return result;
}
