/*
 * XREFs of McGenEventUnregister @ 0x1C000C6F8
 * Callers:
 *     PmUnload @ 0x1C00241F0 (PmUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Partition_Context )
    return 0;
  result = EtwUnregister(Microsoft_Windows_Partition_Context);
  Microsoft_Windows_Partition_Context = 0LL;
  return result;
}
