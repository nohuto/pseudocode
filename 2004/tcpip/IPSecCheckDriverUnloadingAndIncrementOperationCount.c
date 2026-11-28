/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024949C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232760 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024CD54 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C020A200 )
    return 1;
  _InterlockedIncrement(&dword_1C020A204);
  return 0;
}
