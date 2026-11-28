/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C0226C64
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0210AA0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C022A22C (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01ED280 )
    return 1;
  _InterlockedIncrement(&dword_1C01ED284);
  return 0;
}
