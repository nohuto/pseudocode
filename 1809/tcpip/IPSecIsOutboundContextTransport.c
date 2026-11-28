/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C024794C
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019ED34 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
