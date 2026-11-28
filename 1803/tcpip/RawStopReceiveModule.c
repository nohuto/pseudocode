/*
 * XREFs of RawStopReceiveModule @ 0x1C0118980
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(RawMessageIndicationPool);
  RawStartedModules &= ~4uLL;
  return result;
}
