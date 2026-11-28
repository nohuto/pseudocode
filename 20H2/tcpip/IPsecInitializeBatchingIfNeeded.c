/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C0182C64
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02520FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C016C524 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C020CBF8, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
