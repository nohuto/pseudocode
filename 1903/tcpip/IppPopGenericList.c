/*
 * XREFs of IppPopGenericList @ 0x1C009A450
 * Callers:
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009A2B0 (IppSendMulticastDiscoveryRecords.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018B2B8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppLbTransmitInlineMode @ 0x1C018B49C (IppLbTransmitInlineMode.c)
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
