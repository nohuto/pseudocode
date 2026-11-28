/*
 * XREFs of InetAcquireFsbPool @ 0x1C00B81B8
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00B5130 (TcpStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B69B0 (TcpStartDeliveryModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C00B7AA0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00B7AE0 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C00B7B20 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C00B7B80 (TcpStartSackModule.c)
 *     UdpStartReceiveModule @ 0x1C00B7BC0 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00B7C00 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C00B7C40 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00B7CD0 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00B7D90 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     RawStartEndpointModule @ 0x1C00DE760 (RawStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00DF720 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00E0B70 (TcpStartListenerModule.c)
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
