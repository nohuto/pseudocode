/*
 * XREFs of RtlReleaseScalableWriteLock @ 0x1C00EF734
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     TcpSetSockOptListener @ 0x1C010BB50 (TcpSetSockOptListener.c)
 *     IPSecAttemptOffload @ 0x1C024F288 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C02509FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0250B34 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C0250BB0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
