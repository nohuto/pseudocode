/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C0247B0C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232930 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C0208504);
}
