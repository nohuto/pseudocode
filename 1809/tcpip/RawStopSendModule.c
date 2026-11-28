/*
 * XREFs of RawStopSendModule @ 0x1C0150120
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopSendModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(RawSendMessagesPool);
  result = InetReleaseFsbPool(RawSendMessageListPool);
  RawStartedModules &= ~2uLL;
  return result;
}
