/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C0247ADC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232930 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024AE50 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C0208500 )
    return 1;
  _InterlockedIncrement(&dword_1C0208504);
  return 0;
}
