/*
 * XREFs of InetReleaseFsbPool @ 0x1C0131480
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00B5130 (TcpStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B69B0 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00B7C40 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00B7CD0 (TcpStartBandwidthModule.c)
 *     RawStartSendModule @ 0x1C00B7D90 (RawStartSendModule.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     RawStartEndpointModule @ 0x1C00DE760 (RawStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C00DF720 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00E0B70 (TcpStartListenerModule.c)
 *     TcpStopSendModule @ 0x1C0135980 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C013C1A0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0140470 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0140DF0 (TcpStopListenerModule.c)
 *     TcpStopBandwidthModule @ 0x1C01430B0 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0144AA0 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0145350 (TcpStopEndpointModule.c)
 *     TcpStopInputModule @ 0x1C014A260 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C014A890 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C014AA30 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C014E9D0 (UdpStopEndpointModule.c)
 *     UdpStopReceiveModule @ 0x1C014F370 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C014FC30 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0150120 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C01505A0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C0201848; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
