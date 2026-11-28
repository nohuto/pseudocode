/*
 * XREFs of McGenEventUnregister @ 0x1C0001258
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0001EC0 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !MS_UCX_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_UCX_ETW_PROVIDER_Context);
  MS_UCX_ETW_PROVIDER_Context = 0LL;
  return result;
}
