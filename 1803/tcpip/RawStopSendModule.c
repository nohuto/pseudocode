/*
 * XREFs of RawStopSendModule @ 0x1C01184C0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopSendModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(RawSendMessagesPool);
  InetReleaseFsbPool(RawSendMessageListPool);
  result = InetReleaseFsbPool(RawJoinPathContextPool);
  RawStartedModules &= ~2uLL;
  return result;
}
