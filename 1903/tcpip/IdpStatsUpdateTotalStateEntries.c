/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02557E8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01A1834 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
