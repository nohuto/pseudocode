/*
 * XREFs of Fl4tCleanup @ 0x1C01A8350
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019D340 (FlpCleanupProviderState.c)
 */

__int64 Fl4tCleanup()
{
  if ( Fl4tpDlAddressBlockPool )
    FsbDestroyPool(Fl4tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
