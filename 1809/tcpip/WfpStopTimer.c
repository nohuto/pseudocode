/*
 * XREFs of WfpStopTimer @ 0x1C00B9964
 * Callers:
 *     WfpStartTimer @ 0x1C00B9614 (WfpStartTimer.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C00B9870 (WfpAleBfeWatchDogShutdown.c)
 *     IPSecStopTimerSa @ 0x1C023CE10 (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0247E80 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02518D8 (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C02521CC (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpStopTimer(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v9; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF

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
      WfpReportError(v9, "WfpStopTimer");
  }
  return v4;
}
