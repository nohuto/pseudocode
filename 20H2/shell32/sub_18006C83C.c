/*
 * XREFs of sub_18006C83C @ 0x18006C83C
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1805687E0 @ 0x1805687E0 (sub_1805687E0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 */

void __fastcall sub_18006C83C(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  ULONG v3; // ecx

  v2 = *(_TP_TIMER **)(a1 + 72);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 72), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *(_DWORD *)(a1 + 64) = 0;
  }
}
