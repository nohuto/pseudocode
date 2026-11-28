/*
 * XREFs of McTemplateK0ppqqq @ 0x1C00EA5A8
 * Callers:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     InetInspectReceive @ 0x1C00020C4 (InetInspectReceive.c)
 *     InetInspectSocketOption @ 0x1C0002D8C (InetInspectSocketOption.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpIoControlEndpoint @ 0x1C00457A4 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0046408 (TcpIoControlEndpoint.c)
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005BF70 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     InetInspectConnectRequest @ 0x1C0077374 (InetInspectConnectRequest.c)
 *     InetInspectRaw @ 0x1C0083F5C (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C0084BF4 (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C0086970 (InetInspectCreateEndpoint.c)
 *     InetInspectReceiveControlMessage @ 0x1C008FB4C (InetInspectReceiveControlMessage.c)
 *     InetInspectAccept @ 0x1C00E93AC (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C00E9650 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C00E9754 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C00E985C (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C00E9C34 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C00E9DFC (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01152AC (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0ppqqq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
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
  return McGenEventWriteKM(a1, a2, a3, 6u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
