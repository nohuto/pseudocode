/*
 * XREFs of McGenEventUnregister @ 0x1C00066CC
 * Callers:
 *     DllUnload @ 0x1C00257A0 (DllUnload.c)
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
