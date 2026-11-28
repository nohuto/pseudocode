/*
 * XREFs of IppCleanupSessionManager @ 0x1C0160D20
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0161840 (IppUninitializeSessionState.c)
 */

__int64 IppCleanupSessionManager()
{
  IppUninitializeSessionState(&IppSendDirectSessionState);
  IppUninitializeSessionState(IcmpEchoRequestSessionState);
  IppUninitializeSessionState(&Ipv6pNdSessionState);
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
