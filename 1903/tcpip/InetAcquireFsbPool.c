/*
 * XREFs of InetAcquireFsbPool @ 0x1C00A3E08
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A1890 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00A1C60 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00A1E10 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C00A1F40 (RawStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00A2670 (TcpStartDeliveryModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C00A3750 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00A3790 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C00A37D0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C00A3830 (TcpStartSackModule.c)
 *     UdpStartReceiveModule @ 0x1C00A3870 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00A38B0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C00A38F0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00A3980 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00A39E0 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00A3A40 (TcpStartTcbModule.c)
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
