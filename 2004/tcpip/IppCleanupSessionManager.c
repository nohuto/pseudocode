/*
 * XREFs of IppCleanupSessionManager @ 0x1C01600B0
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0160BD0 (IppUninitializeSessionState.c)
 */

__int64 IppCleanupSessionManager()
{
  IppUninitializeSessionState(&IppSendDirectSessionState);
  IppUninitializeSessionState(IcmpEchoRequestSessionState);
  IppUninitializeSessionState(&Ipv6pNdSessionState);
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
