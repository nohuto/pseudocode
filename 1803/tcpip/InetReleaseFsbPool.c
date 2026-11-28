/*
 * XREFs of InetReleaseFsbPool @ 0x1C00EA7F0
 * Callers:
 *     TcpStartSendModule @ 0x1C00F05F0 (TcpStartSendModule.c)
 *     TcpStopSendModule @ 0x1C00F0810 (TcpStopSendModule.c)
 *     TcpStartTcbModule @ 0x1C00F7EC0 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C00F8500 (TcpStopTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C00FC090 (TcpStartDeliveryModule.c)
 *     TcpStopDeliveryModule @ 0x1C00FC1E0 (TcpStopDeliveryModule.c)
 *     TcpStartListenerModule @ 0x1C00FCE70 (TcpStartListenerModule.c)
 *     TcpStopListenerModule @ 0x1C00FD130 (TcpStopListenerModule.c)
 *     TcpStartOlmModule @ 0x1C0104750 (TcpStartOlmModule.c)
 *     TcpStopOlmModule @ 0x1C0104980 (TcpStopOlmModule.c)
 *     TcpStartBandwidthModule @ 0x1C0104F60 (TcpStartBandwidthModule.c)
 *     TcpStopBandwidthModule @ 0x1C0105090 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0107110 (TcpStopTimeWaitTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0107F50 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0108340 (TcpStopEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C010DE00 (TcpStartOffloadModule.c)
 *     TcpStopOffloadModule @ 0x1C010DFD0 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C010FF00 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C01109C0 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C0110AF0 (TcpStopSackModule.c)
 *     UdpStartEndpointModule @ 0x1C0115DA0 (UdpStartEndpointModule.c)
 *     UdpStopEndpointModule @ 0x1C01160D0 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C0116C10 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C0116D20 (UdpStopReceiveModule.c)
 *     RawStartEndpointModule @ 0x1C0117BA0 (RawStartEndpointModule.c)
 *     RawStopEndpointModule @ 0x1C0117C70 (RawStopEndpointModule.c)
 *     RawStartSendModule @ 0x1C01183A0 (RawStartSendModule.c)
 *     RawStopSendModule @ 0x1C01184C0 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0118980 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01E4B28; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool();
  }
  return result;
}
