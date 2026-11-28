/*
 * XREFs of RawStopEndpointModule @ 0x1C0151840
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(RawSocketDacl, 0);
  NetioShutdownWorkQueue(&RawCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&RawBindEndpointWorkQueue);
  result = InetReleaseFsbPool(RawEndpointWorkQueueContextPool);
  RawStartedModules &= ~0x40uLL;
  return result;
}
