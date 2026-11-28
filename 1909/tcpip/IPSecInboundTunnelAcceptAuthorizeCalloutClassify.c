/*
 * XREFs of IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C0243210
 * Callers:
 *     <none>
 * Callees:
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019F974 (IPSecIsPacketTunnelSendInjected.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C019FE94 (IpSecIsPacketTunnelRecvPass1.c)
 */

char __fastcall IPSecInboundTunnelAcceptAuthorizeCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int v7; // eax

  v7 = a7[6];
  if ( (v7 & 1) != 0 )
  {
    if ( a3
      && ((LOBYTE(v7) = IpSecIsPacketTunnelRecvPass1(a3), (_BYTE)v7)
       || (LOBYTE(v7) = IPSecIsPacketTunnelSendInjected(), (_BYTE)v7)) )
    {
      a7[6] &= ~1u;
      *a7 = 4098;
    }
    else
    {
      *a7 = 8198;
    }
  }
  return v7;
}
