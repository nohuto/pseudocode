/*
 * XREFs of InetAcquireFsbPool @ 0x1C00F10C0
 * Callers:
 *     TcpStartSendModule @ 0x1C00FF850 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010A4D0 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010B8B0 (TcpStartListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F2B0 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C01113B0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112350 (TcpStartEndpointModule.c)
 *     TcpStartInputModule @ 0x1C0117540 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C01191A0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0119290 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011CC20 (UdpStartEndpointModule.c)
 *     UdpStartReceiveModule @ 0x1C011DD40 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011EB40 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C011F270 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C011F780 (RawStartReceiveModule.c)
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
