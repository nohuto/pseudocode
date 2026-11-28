/*
 * XREFs of IppCleanupSessionManager @ 0x1C01566F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IppCleanupSessionManager()
{
  FsbDestroyPool(SessionStatePool);
  return FsbDestroyPool(MulticastSessionStatePool);
}
