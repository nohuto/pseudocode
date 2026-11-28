/*
 * XREFs of CreateThreadpoolWait @ 0x1800743B0
 * Callers:
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

PTP_WAIT __stdcall CreateThreadpoolWait(PTP_WAIT_CALLBACK pfnwa, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  int v3; // eax
  PTP_WAIT WaitReturn; // [rsp+48h] [rbp+20h] BYREF

  v3 = TpAllocWait(&WaitReturn, pfnwa, pv, pcbe);
  if ( v3 >= 0 )
    return WaitReturn;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
