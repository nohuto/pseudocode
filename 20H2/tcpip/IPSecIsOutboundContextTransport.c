/*
 * XREFs of IPSecIsOutboundContextTransport @ 0x1C024B300
 * Callers:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01867C8 (IPSecGetTransportFilterIdFromOutboundContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransport(_DWORD *a1)
{
  return *a1 & 4;
}
