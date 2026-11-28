/*
 * XREFs of RtlReleaseWriteLockFromDpcLevel @ 0x1C014F298
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseWriteLockFromDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
}
