/*
 * XREFs of CreateThreadpoolTimer @ 0x180063B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PTP_TIMER __stdcall CreateThreadpoolTimer(PTP_TIMER_CALLBACK pfnti, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax
  PTP_TIMER Timer; // [rsp+48h] [rbp+20h] BYREF

  v3 = TpAllocTimer(&Timer, pfnti, pv, pcbe);
  if ( v3 >= 0 )
    return Timer;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
