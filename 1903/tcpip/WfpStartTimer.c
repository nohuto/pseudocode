/*
 * XREFs of WfpStartTimer @ 0x1C00A9410
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00A9344 (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1C01A1834 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C0240E60 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024D3E0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0250460 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0250EF0 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C0255B70 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256610 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpStopTimer @ 0x1C00D09B4 (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  __int64 v9; // rdi
  PKTIMER v10; // rbx
  int Blink; // r14d
  unsigned int v12; // edx
  struct _LOCK_STATE_EX v14; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  v9 = 0LL;
  WfpAcquireFastWriteLock(a4, &v14);
  v10 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  WfpReleaseFastWriteLock(a4, &v14);
  if ( Blink == 1 && (v9 = WfpStopTimer(a4, v10)) != 0 )
  {
    WfpReportError(v9, (int)"WfpStartTimer");
  }
  else
  {
    *(_QWORD *)&v10[2].Header.Lock = a1;
    v10[2].Header.WaitListHead.Flink = a3;
    v10[2].DueTime.QuadPart = (ULONGLONG)a4;
    v10[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( Blink != 3 )
    {
      KeInitializeTimer(v10);
      KeInitializeDpc((PRKDPC)&v10[1], WfpKernelModeTimerInternalCallback, v10);
    }
    if ( a2 <= 1 )
      v12 = 1;
    else
      v12 = 95 * a2 / 0x64;
    KeSetCoalescableTimer(v10, (LARGE_INTEGER)(-10000LL * (int)(1000 * v12)), 0, 1000 * a2 / 0x14, (PKDPC)&v10[1]);
    LODWORD(v10[2].Header.WaitListHead.Blink) = 1;
  }
  return v9;
}
