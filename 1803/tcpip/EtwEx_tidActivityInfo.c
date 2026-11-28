/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C00F1030
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStop @ 0x1C008D46C (TcpipTraceActivityIDStop.c)
 *     TcpipTraceActivityIDStart @ 0x1C00FA678 (TcpipTraceActivityIDStart.c)
 *     RssTraceAdapterActivityStop @ 0x1C01A128C (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01A16E4 (RssTraceAdapterActivityStart.c)
 *     RssTraceBindingActivityStart @ 0x1C01A1754 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01A17C4 (RssTraceBindingActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01A8E10 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01A8E78 (WfpTraceActivityIdStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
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
