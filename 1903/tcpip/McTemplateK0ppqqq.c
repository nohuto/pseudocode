/*
 * XREFs of McTemplateK0ppqqq @ 0x1C0133C88
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C000A354 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C000A8A4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveDatagram @ 0x1C00183D0 (InetInspectReceiveDatagram.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 *     TcpInspectFin @ 0x1C002BEC0 (TcpInspectFin.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0051B80 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectRaw @ 0x1C008CA10 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C008CFBC (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C008D4D0 (InetInspectCreateEndpoint.c)
 *     InetInspectReceiveControlMessage @ 0x1C0096758 (InetInspectReceiveControlMessage.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 *     InetInspectConnectRequest @ 0x1C00C211C (InetInspectConnectRequest.c)
 *     InetInspectAccept @ 0x1C0132BC8 (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C0132E80 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C0132F84 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C0133088 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C0133444 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C0133608 (InetInspectRespondDatagram.c)
 *     InetInspectSocketOption @ 0x1C0133A78 (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014F61C (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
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
