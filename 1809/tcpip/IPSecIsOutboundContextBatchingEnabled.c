/*
 * XREFs of IPSecIsOutboundContextBatchingEnabled @ 0x1C02478EC
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C019904C (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextBatchingEnabled(_DWORD *a1)
{
  return *a1 & 0x8000000;
}
