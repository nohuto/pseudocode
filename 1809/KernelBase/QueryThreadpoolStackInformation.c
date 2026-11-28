/*
 * XREFs of QueryThreadpoolStackInformation @ 0x1800D2830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryThreadpoolStackInformation(PTP_POOL ptpp, PTP_POOL_STACK_INFORMATION ptpsi)
{
  int PoolStackInformation; // eax

  PoolStackInformation = TpQueryPoolStackInformation(ptpp, ptpsi);
  if ( PoolStackInformation >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(PoolStackInformation);
  return 0;
}
