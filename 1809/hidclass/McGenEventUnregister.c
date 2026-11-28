/*
 * XREFs of McGenEventUnregister @ 0x1C0012920
 * Callers:
 *     DllUnload @ 0x1C0032180 (DllUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !MS_HIDCLASS_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_HIDCLASS_ETW_PROVIDER_Context);
  MS_HIDCLASS_ETW_PROVIDER_Context = 0LL;
  return result;
}
