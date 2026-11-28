/*
 * XREFs of InetReleaseFsbPool @ 0x1C0133E88
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A1890 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00A1C60 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00A1E10 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C00A1F40 (RawStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00A2670 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00A38F0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00A3980 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00A39E0 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00A3A40 (TcpStartTcbModule.c)
 *     TcpStopSendModule @ 0x1C0138520 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C013ED70 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0142390 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0142D70 (TcpStopListenerModule.c)
 *     TcpStopBandwidthModule @ 0x1C0145160 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0146DA0 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C01476E0 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C014BE90 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C014DC60 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C014DCC0 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C01500D0 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C0150F70 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0151840 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0151D40 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C01521C0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C02057D8; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
