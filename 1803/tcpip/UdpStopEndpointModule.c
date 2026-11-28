/*
 * XREFs of UdpStopEndpointModule @ 0x1C01160D0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopEndpointModule()
{
  _QWORD *result; // rax

  NetioShutdownWorkQueue(&UdpNotificationChannelEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
  result = InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
  UdpStartedModules &= ~0x40uLL;
  return result;
}
