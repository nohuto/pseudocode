/*
 * XREFs of Fl4tCleanup @ 0x1C0197BC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C018CB80 (FlpCleanupProviderState.c)
 */

__int64 Fl4tCleanup()
{
  if ( Fl4tpDlAddressBlockPool )
    FsbDestroyPool(Fl4tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
