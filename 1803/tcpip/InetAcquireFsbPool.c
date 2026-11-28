/*
 * XREFs of InetAcquireFsbPool @ 0x1C00EA7A0
 * Callers:
 *     TcpStartSendModule @ 0x1C00F05F0 (TcpStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00F7EC0 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C00FC090 (TcpStartDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C00FCE70 (TcpStartListenerModule.c)
 *     TcpStartOlmModule @ 0x1C0104750 (TcpStartOlmModule.c)
 *     TcpStartBandwidthModule @ 0x1C0104F60 (TcpStartBandwidthModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C01070A0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0107F50 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C010DE00 (TcpStartOffloadModule.c)
 *     TcpStartInputModule @ 0x1C010FE90 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C0110920 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C0110A80 (TcpStartSackModule.c)
 *     UdpStartEndpointModule @ 0x1C0115DA0 (UdpStartEndpointModule.c)
 *     UdpStartSendModule @ 0x1C0116AD0 (UdpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C0116CB0 (UdpStartReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C0117BA0 (RawStartEndpointModule.c)
 *     RawStartSendModule @ 0x1C01183A0 (RawStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C0118910 (RawStartReceiveModule.c)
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
