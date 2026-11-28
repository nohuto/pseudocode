/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C023D28C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017DFB0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecNLFramedPacketIndication @ 0x1C017F6E8 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
