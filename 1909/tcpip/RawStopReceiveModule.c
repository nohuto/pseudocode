/*
 * XREFs of RawStopReceiveModule @ 0x1C0151B90
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(RawMessageIndicationPool);
  RawStartedModules &= ~4uLL;
  return result;
}
