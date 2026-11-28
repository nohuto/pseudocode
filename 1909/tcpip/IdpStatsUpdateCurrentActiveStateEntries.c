/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C025574C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01A1224 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C02067C8);
  else
    _InterlockedDecrement64(&qword_1C02067C8);
}
