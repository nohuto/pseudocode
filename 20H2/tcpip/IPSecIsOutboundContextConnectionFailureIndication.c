/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C024B2B0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E798 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
