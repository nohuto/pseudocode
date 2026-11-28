/*
 * XREFs of IPSecGetEspPadLength @ 0x1C024366C
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C019D3A8 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IpSecGetPacketInformation @ 0x1C023A2F8 (IpSecGetPacketInformation.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C0244184 (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02501CC (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
    LOBYTE(v2) = 2 * v2;
  return v2 - v3 - 2;
}
