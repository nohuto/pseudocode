/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C024BDC0
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C020C144, 0);
}
