/*
 * XREFs of IPSecInboundForwardDoTunnelProcessing @ 0x1C0242D64
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0242410 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0242580 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C0193F9C (IpIsPacketFragmentGrouped.c)
 */

char __fastcall IPSecInboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // r9d
  int v5; // r8d
  int v6; // r9d

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(v4) = 0;
  if ( *(_DWORD *)(v3 + 144) == 3 )
    v4 = *(_DWORD *)(v3 + 152);
  v5 = gIPsecFwdStateTrackingEnabledV6;
  if ( !a1 )
    v5 = gIPsecFwdStateTrackingEnabledV4;
  v6 = v4 & 0x40;
  if ( !v5 )
    return v6 == 0;
  if ( v6 )
    return 1;
  return IpIsPacketFragmentGrouped(a1, a2) == 0;
}
