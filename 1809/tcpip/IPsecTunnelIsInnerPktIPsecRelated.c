/*
 * XREFs of IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024181C
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C02382B0 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C023F608 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240018 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0240560 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019ED7C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C0236DAC (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEspSa @ 0x1C023C55C (IPSecIsEspSa.c)
 */

_BOOL8 __fastcall IPsecTunnelIsInnerPktIPsecRelated(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  __int64 v5; // r10
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // r8
  int IsOutboundContextTransportNegotiateDiscover; // eax
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9

  if ( a3 )
  {
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v3 = *(_BYTE *)(a3 + 56);
      if ( v3 == 50 )
        return 1LL;
      if ( v3 != 17 || *(_WORD *)(a3 + 52) != 500 )
        return 0LL;
      return *(_WORD *)(a3 + 54) == 500;
    }
    return 0LL;
  }
  if ( !a1 || (*(_DWORD *)a1 & 2) == 0 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    if ( *(_BYTE *)(v14 + 8) != 17 || *(_WORD *)(v14 + 72) != 500 || *(_WORD *)(v14 + 88) != 500 )
    {
      if ( !a1 )
        return 0LL;
      v15 = *(_QWORD *)(a1 + 8);
      if ( !v15 || (*(_DWORD *)(v15 + 504) & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(v15) || !*(_DWORD *)(v16 + 296) )
        return 0LL;
    }
    return 1LL;
  }
  if ( *(_BYTE *)(a1 + 64) != 17 || *(_WORD *)(a1 + 60) != 500 || *(_WORD *)(a1 + 62) != 500 )
  {
    v5 = *(_QWORD *)(a1 + 88);
    if ( !v5 )
      return 0LL;
    v6 = *(_DWORD *)(v5 + 504);
    if ( (v6 & 0x100) != 0 || !(unsigned int)IPSecIsEspSa(*(_QWORD *)(a1 + 88)) )
      return 0LL;
    v8 = *(_QWORD *)(v7 + 96);
    if ( !v8 || !(*(_DWORD *)(v8 + 168) & 1) )
    {
      IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)v7);
      if ( !IPSecCheckSendInClearForNDNAT(v12, IsOutboundContextTransportNegotiateDiscover, v11) )
        return (v6 & 0x40000000) == 0;
      return 0LL;
    }
  }
  return 1LL;
}
