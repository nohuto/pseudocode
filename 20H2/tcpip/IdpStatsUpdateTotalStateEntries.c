/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C0255590
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
