/*
 * XREFs of WfpIsIpsecPacket @ 0x1C0006C14
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpIsIpsecPacket(__int64 a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  FwpsIPSecGetPacketListSecurityInformation(a1, 1LL, &v2);
  return v2 & 1;
}
