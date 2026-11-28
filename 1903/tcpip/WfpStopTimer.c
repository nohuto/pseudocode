/*
 * XREFs of WfpStopTimer @ 0x1C00D09B4
 * Callers:
 *     WfpStartTimer @ 0x1C00A9410 (WfpStartTimer.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C00D08C0 (WfpAleBfeWatchDogShutdown.c)
 *     IPSecStopTimerSa @ 0x1C0240F70 (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02558FC (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C0256220 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v9; // rax
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v4 = 0LL;
  WfpAcquireFastWriteLock(a1, &v10);
  v5 = *(_DWORD *)(a2 + 144);
  if ( v5 == 3 || v5 == 2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    *(_DWORD *)(a2 + 144) = 2;
  }
  WfpReleaseFastWriteLock(a1, &v10);
  if ( !v6 || !KeCancelTimer((PKTIMER)a2) )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpStopTimer", 259);
    v4 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpStopTimer");
  }
  return v4;
}
