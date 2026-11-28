/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0251740
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C02028C8);
  else
    _InterlockedDecrement64(&qword_1C02028C8);
}
