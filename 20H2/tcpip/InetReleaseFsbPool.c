/*
 * XREFs of InetReleaseFsbPool @ 0x1C00F1928
 * Callers:
 *     TcpStartSendModule @ 0x1C01000B0 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C0100300 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0107620 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010AD30 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C010AE90 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010C110 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C010C410 (TcpStopListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010FB10 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C010FBE0 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0111C80 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112BB0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C01130B0 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C01180C0 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0119D40 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0119E10 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011D730 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C011DB30 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C011E8C0 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011F650 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C011F740 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C011FD80 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C011FE30 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0120300 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0203A38; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
