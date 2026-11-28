/*
 * XREFs of McGenEventUnregister @ 0x1C000DAAC
 * Callers:
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x1C0026150 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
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
