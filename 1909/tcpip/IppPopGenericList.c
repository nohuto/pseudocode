/*
 * XREFs of IppPopGenericList @ 0x1C009BB20
 * Callers:
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009B980 (IppSendMulticastDiscoveryRecords.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018ACA8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppLbTransmitInlineMode @ 0x1C018AE8C (IppLbTransmitInlineMode.c)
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
