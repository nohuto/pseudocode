/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C024B4D0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0234790 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C020C284);
}
