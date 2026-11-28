/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C0226CA8
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01ED284, 0);
}
