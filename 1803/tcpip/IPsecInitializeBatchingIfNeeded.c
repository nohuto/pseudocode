/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C0174730
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C022D3E8 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C01627F4 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01EDBD4, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
