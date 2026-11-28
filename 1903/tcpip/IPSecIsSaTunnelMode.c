/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C0240768
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019A708 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
