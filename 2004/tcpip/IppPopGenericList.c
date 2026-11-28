/*
 * XREFs of IppPopGenericList @ 0x1C0090390
 * Callers:
 *     IppProcessDeliverList @ 0x1C003B6B0 (IppProcessDeliverList.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00901E4 (IppSendMulticastDiscoveryRecords.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016BFE4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppLbTransmitInlineMode @ 0x1C016C1D0 (IppLbTransmitInlineMode.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppPopGenericList(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *result;
    *result = 0LL;
    if ( *(_QWORD **)(a1 + 8) == result )
      *(_QWORD *)(a1 + 8) = a1;
  }
  return result;
}
