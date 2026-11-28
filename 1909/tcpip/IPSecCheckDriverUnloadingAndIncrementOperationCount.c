/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024BD7C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02369A0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024F1BC (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C020C140 )
    return 1;
  _InterlockedIncrement(&dword_1C020C144);
  return 0;
}
