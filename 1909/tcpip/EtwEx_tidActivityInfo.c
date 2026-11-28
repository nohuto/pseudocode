/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C01386B4
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     TcpipTraceActivityIDStart @ 0x1C00813E4 (TcpipTraceActivityIDStart.c)
 *     TcpipTraceActivityIDStop @ 0x1C0081640 (TcpipTraceActivityIDStop.c)
 *     RssTraceBindingActivityStop @ 0x1C00AEE6C (RssTraceBindingActivityStop.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     RssTraceAdapterActivityStop @ 0x1C01BB5F4 (RssTraceAdapterActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C467C (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C46E4 (WfpTraceActivityIdStop.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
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
