/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C02534E8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0187BA4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C02028E8);
  else
    _InterlockedDecrement64(&qword_1C02028E8);
}
