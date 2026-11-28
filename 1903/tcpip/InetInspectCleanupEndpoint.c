/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C008A160
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0145468 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x1C0067514 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  QimInspectCleanupEndpoint(a1);
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
