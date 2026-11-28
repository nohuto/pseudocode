/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C0138D24
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStart @ 0x1C0080434 (TcpipTraceActivityIDStart.c)
 *     TcpipTraceActivityIDStop @ 0x1C0080690 (TcpipTraceActivityIDStop.c)
 *     RssTraceBindingActivityStop @ 0x1C00AD74C (RssTraceBindingActivityStop.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     RssTraceAdapterActivityStop @ 0x1C01BBB34 (RssTraceAdapterActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C4BBC (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C4C24 (WfpTraceActivityIdStop.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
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
