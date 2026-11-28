/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C024BBEC
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01A04D4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
