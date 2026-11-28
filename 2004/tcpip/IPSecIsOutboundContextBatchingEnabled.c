/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C02492A0
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C017F6E8 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
