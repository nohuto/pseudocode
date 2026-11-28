/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C013617C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C0090444 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00A9CC0 (TcpipTraceActivityIDStop.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RssTraceBindingActivityStop @ 0x1C00BE3F0 (RssTraceBindingActivityStop.c)
 *     TcpipTraceActivityIDStart @ 0x1C013EF24 (TcpipTraceActivityIDStart.c)
 *     RssTraceAdapterActivityStop @ 0x1C01B83B4 (RssTraceAdapterActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C0E24 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C0E8C (WfpTraceActivityIdStop.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD UserData[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  UserData[1] = 16LL;
  UserData[0] = &Microsoft_Windows_Networking_ProviderId;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
