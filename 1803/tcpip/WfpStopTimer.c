/*
 * XREFs of WfpStopTimer @ 0x1C0143CE4
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C0137EF0 (WfpAleBfeWatchDogShutdown.c)
 *     WfpStartTimer @ 0x1C0143BA8 (WfpStartTimer.c)
 *     IPSecStopTimerSa @ 0x1C021B724 (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C023065C (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C0230FC8 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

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
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpStopTimer", 259);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpStopTimer");
  }
  return v4;
}
