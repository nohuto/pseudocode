/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C024B4E8
 * Callers:
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C020C284, 0);
}
