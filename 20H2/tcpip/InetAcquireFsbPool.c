/*
 * XREFs of InetAcquireFsbPool @ 0x1C00F18D0
 * Callers:
 *     TcpStartSendModule @ 0x1C01000B0 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010AD30 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010C110 (TcpStartListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010FB10 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C0111C10 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112BB0 (TcpStartEndpointModule.c)
 *     TcpStartInputModule @ 0x1C0118050 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C0119CB0 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0119DA0 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D730 (UdpStartEndpointModule.c)
 *     UdpStartReceiveModule @ 0x1C011E850 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F650 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C011FD80 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C0120290 (RawStartReceiveModule.c)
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
