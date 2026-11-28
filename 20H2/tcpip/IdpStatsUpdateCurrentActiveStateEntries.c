/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C02554E8
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C0204968);
  else
    _InterlockedDecrement64(&qword_1C0204968);
}
