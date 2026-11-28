/*
 * XREFs of WfpStopTimer @ 0x1C014C628
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x1C01402B0 (WfpAleBfeWatchDogShutdown.c)
 *     WfpStartTimer @ 0x1C014C4D0 (WfpStartTimer.c)
 *     IPSecStopTimerSa @ 0x1C023DAB0 (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0249878 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02536AC (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C0253FE4 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rax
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
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpStopTimer", 259);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpStopTimer");
  }
  return v4;
}
