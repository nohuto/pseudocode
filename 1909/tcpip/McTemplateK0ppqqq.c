/*
 * XREFs of McTemplateK0ppqqq @ 0x1C01335F8
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0005FA0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0019B34 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C001A084 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveDatagram @ 0x1C0027E90 (InetInspectReceiveDatagram.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectRaw @ 0x1C008E0E0 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C008E68C (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C008EBA0 (InetInspectCreateEndpoint.c)
 *     InetInspectReceiveControlMessage @ 0x1C0097E28 (InetInspectReceiveControlMessage.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     InetInspectConnectRequest @ 0x1C00C405C (InetInspectConnectRequest.c)
 *     InetInspectAccept @ 0x1C0132538 (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C01327F0 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C01328F4 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C01329F8 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C0132DB4 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C0132F78 (InetInspectRespondDatagram.c)
 *     InetInspectSocketOption @ 0x1C01333E8 (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014EFEC (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG McTemplateK0ppqqq(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int64 v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 8LL;
  v8 = &v18;
  v11 = 8LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite(a1, a2, a3, 6u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
