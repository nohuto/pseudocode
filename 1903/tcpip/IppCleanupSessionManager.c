/*
 * XREFs of IppCleanupSessionManager @ 0x1C0183C00
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeSessionState @ 0x1C0184578 (IppUninitializeSessionState.c)
 */

__int64 IppCleanupSessionManager()
{
  IppUninitializeSessionState(&IppSendDirectSessionState);
  IppUninitializeSessionState(IcmpEchoRequestSessionState);
  IppUninitializeSessionState(&Ipv6pNdSessionState);
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
