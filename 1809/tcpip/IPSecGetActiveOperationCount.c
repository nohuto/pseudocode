/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C0247B20
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C0208504, 0);
}
