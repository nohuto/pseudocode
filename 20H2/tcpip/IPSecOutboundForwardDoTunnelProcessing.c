/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing @ 0x1C0242BAC
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C02414E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0241640 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C0177588 (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // eax

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(v4) = 0;
  if ( *(_DWORD *)(v3 + 144) == 3 )
    v4 = *(_DWORD *)(v3 + 152);
  return (v4 & 0x40) != 0 || !IpIsPacketFragmentGrouped(a1, a2);
}
