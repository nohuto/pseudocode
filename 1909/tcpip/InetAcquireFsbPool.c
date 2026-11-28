/*
 * XREFs of InetAcquireFsbPool @ 0x1C00A54D8
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A2F60 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00A3330 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00A34E0 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C00A3610 (RawStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00A3D40 (TcpStartDeliveryModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C00A4E20 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00A4E60 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C00A4EA0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C00A4F00 (TcpStartSackModule.c)
 *     UdpStartReceiveModule @ 0x1C00A4F40 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00A4F80 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C00A4FC0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00A5050 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00A50B0 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetAcquireFsbPool(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; (unsigned __int16)a1 >= *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return FsbCreatePool(a1, 0LL, a2, 0LL);
  }
  return *((_QWORD *)&InetFsbPool + 2 * v2 + 1);
}
