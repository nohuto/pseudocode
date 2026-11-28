/*
 * XREFs of IppPopGenericList @ 0x1C008D208
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0054910 (IppDeliverListToProtocol.c)
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0076D48 (IppPrevalidateLoopbackReceive.c)
 *     IppLoopbackEnqueue @ 0x1C008D00C (IppLoopbackEnqueue.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0155704 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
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
