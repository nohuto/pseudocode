/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x1C01C4B6C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024D56C (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x1C024DE7C (IPSecRekeySa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)a2 = a1;
  return result;
}
