/*
 * XREFs of IPSecIsOutboundContextConnectionFailureIndication @ 0x1C02478FC
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0197498 (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextConnectionFailureIndication(_DWORD *a1)
{
  return *a1 & 0x100;
}
