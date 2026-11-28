/*
 * XREFs of IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0174EE8
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C021E970 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C021EAA0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSecurityRealmIdFromInFixedValues(unsigned __int16 *a1)
{
  int v1; // edx
  unsigned __int16 v2; // ax

  v1 = *a1;
  v2 = 0;
  if ( v1 == 12 || v1 == 14 )
  {
    v2 = 13;
  }
  else if ( v1 == 16 || v1 == 18 )
  {
    v2 = 14;
  }
  return *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL * v2 + 8);
}
