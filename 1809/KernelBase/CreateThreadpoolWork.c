/*
 * XREFs of CreateThreadpoolWork @ 0x18006AF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PTP_WORK __stdcall CreateThreadpoolWork(PTP_WORK_CALLBACK pfnwk, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax
  PTP_WORK WorkReturn; // [rsp+48h] [rbp+20h] BYREF

  v3 = TpAllocWork(&WorkReturn, pfnwk, pv, pcbe);
  if ( v3 >= 0 )
    return WorkReturn;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
