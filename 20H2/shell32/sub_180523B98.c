/*
 * XREFs of sub_180523B98 @ 0x180523B98
 * Callers:
 *     sub_180523F48 @ 0x180523F48 (sub_180523F48.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180523B98(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *(_TP_TIMER **)(a1 + 344);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 344), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 344));
    *(_QWORD *)(a1 + 344) = 0LL;
  }
}
