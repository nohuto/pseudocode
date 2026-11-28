/*
 * XREFs of IPSecIsSaTunnelMode @ 0x1C0240768
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019A0F8 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x100;
}
