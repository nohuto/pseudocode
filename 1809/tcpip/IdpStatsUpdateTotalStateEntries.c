/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C02517DC
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
