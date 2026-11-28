/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C01003CC
 * Callers:
 *     TcpCreateEndpoint @ 0x1C000F344 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C000FAAC (UdpCreateEndpoint.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpipTraceActivityIDStop @ 0x1C00733D8 (TcpipTraceActivityIDStop.c)
 *     TcpipTraceActivityIDStart @ 0x1C007FB64 (TcpipTraceActivityIDStart.c)
 *     RssTraceAdapterActivityStop @ 0x1C01AF98C (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01AFD34 (RssTraceAdapterActivityStart.c)
 *     RssTraceBindingActivityStart @ 0x1C01AFDA4 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01AFE14 (RssTraceBindingActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01C07E4 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01C084C (WfpTraceActivityIdStop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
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
