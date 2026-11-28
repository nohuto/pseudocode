/*
 * XREFs of RawStopSendModule @ 0x1C011F320
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopSendModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(RawSendMessagesPool);
  result = InetReleaseFsbPool(RawSendMessageListPool);
  RawStartedModules &= ~2uLL;
  return result;
}
