/*
 * XREFs of McGenEventRegister @ 0x1C00B4EA0
 * Callers:
 *     TcpipStartTrace @ 0x1C0227B68 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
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
