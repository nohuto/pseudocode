/*
 * XREFs of InetReleaseFsbPool @ 0x1C01337F8
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A2F60 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00A3330 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00A34E0 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C00A3610 (RawStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00A3D40 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00A4FC0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00A5050 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00A50B0 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 *     TcpStopSendModule @ 0x1C0137EB0 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C013E700 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0141D20 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0142700 (TcpStopListenerModule.c)
 *     TcpStopBandwidthModule @ 0x1C0144AF0 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0146730 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0147070 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C014B860 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C014D630 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C014D690 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C014FAA0 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C0150940 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0151210 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0151710 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0151B90 (RawStopReceiveModule.c)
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
