/*
 * XREFs of Fl6tCleanup @ 0x1C0197E30
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C018CB80 (FlpCleanupProviderState.c)
 */

__int64 Fl6tCleanup()
{
  if ( Fl6tpDlAddressBlockPool )
    FsbDestroyPool(Fl6tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
