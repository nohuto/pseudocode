/*
 * XREFs of InetReleaseFsbPool @ 0x1C00F1118
 * Callers:
 *     TcpStartSendModule @ 0x1C00FF850 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C00FFAA0 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0106DC0 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010A4D0 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C010A630 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C010B8B0 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C010BBB0 (TcpStopListenerModule.c)
 *     TcpStartBandwidthModule @ 0x1C010F2B0 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C010F380 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0111420 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112350 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112850 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C01175B0 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0119230 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0119300 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C011CC20 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C011D020 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C011DDB0 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C011EB40 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C011EC30 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C011F270 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C011F320 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C011F7F0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0201978; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
