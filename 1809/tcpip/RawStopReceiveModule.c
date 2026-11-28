/*
 * XREFs of RawStopReceiveModule @ 0x1C01505A0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(RawMessageIndicationPool);
  RawStartedModules &= ~4uLL;
  return result;
}
