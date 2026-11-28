/*
 * XREFs of RawStopReceiveModule @ 0x1C01521C0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0133E88 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(RawMessageIndicationPool);
  RawStartedModules &= ~4uLL;
  return result;
}
