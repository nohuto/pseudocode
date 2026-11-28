/*
 * XREFs of McTemplateK0ppqqq @ 0x1C0131280
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C00217D0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     InetInspectSocketOption @ 0x1C0042B80 (InetInspectSocketOption.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpIoControlEndpoint @ 0x1C004CC34 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C004D1A4 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectRaw @ 0x1C00AE1C4 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C00AE3F0 (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 *     InetInspectReceiveControlMessage @ 0x1C00C1070 (InetInspectReceiveControlMessage.c)
 *     InetInspectConnectRequest @ 0x1C00CEA58 (InetInspectConnectRequest.c)
 *     InetInspectAccept @ 0x1C0130288 (InetInspectAccept.c)
 *     InetInspectAcquirePort @ 0x1C0130540 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C0130644 (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C0130748 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C0130B14 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C0130CD8 (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C014DF0C (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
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
