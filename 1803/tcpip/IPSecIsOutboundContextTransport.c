/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C0226ACC
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0178134 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
