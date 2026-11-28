/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C023F28C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0180528 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
