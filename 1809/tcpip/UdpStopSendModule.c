/*
 * XREFs of UdpStopSendModule @ 0x1C014F2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopSendModule()
{
  __int64 result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  result = NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
  UdpStartedModules &= ~2uLL;
  return result;
}
