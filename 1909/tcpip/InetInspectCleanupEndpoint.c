/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C008B830
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C008B16C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008B6D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0144DF8 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C014AD44 (TcpInspectListenerReceive.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x1C004E404 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008B864 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  QimInspectCleanupEndpoint(a1);
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
