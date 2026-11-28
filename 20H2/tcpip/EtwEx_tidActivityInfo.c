/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C0100C2C
 * Callers:
 *     TcpipTraceActivityIDStart @ 0x1C00043E8 (TcpipTraceActivityIDStart.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000954C (TcpCreateTimeWaitTcb.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpipTraceActivityIDStop @ 0x1C0063E78 (TcpipTraceActivityIDStop.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     RssTraceAdapterActivityStop @ 0x1C01B077C (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01B0B24 (RssTraceAdapterActivityStart.c)
 *     RssTraceBindingActivityStart @ 0x1C01B0B94 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01B0C04 (RssTraceBindingActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C15D4 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C163C (WfpTraceActivityIdStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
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
