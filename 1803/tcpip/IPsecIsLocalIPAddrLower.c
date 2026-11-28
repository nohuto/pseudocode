/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x1C02202EC
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C021FE24 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021ABFC (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPsecIsLocalIPAddrLower(_OWORD *a1)
{
  _OWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v3, 0, sizeof(v3));
  IPSecGetFilterFromSadbSa(a1, v3);
  if ( LODWORD(v3[0]) == 4 )
  {
    if ( DWORD2(v3[0]) < DWORD1(v3[0]) )
      return 1LL;
  }
  else if ( memcmp((char *)&v3[1] + 4, (char *)v3 + 4, 0x10uLL) < 0 )
  {
    return 1LL;
  }
  return 0LL;
}
