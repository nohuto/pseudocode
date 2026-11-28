/*
 * XREFs of WfpStartTimer @ 0x1C00B9614
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C00B9548 (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C023CD10 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0247C5C (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C02490C0 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024C090 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024CAE0 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C0251B40 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02525A0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpStopTimer @ 0x1C00B9964 (WfpStopTimer.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, _LIST_ENTRY *a4, PKTIMER Timer)
{
  __int64 v9; // rdi
  PKTIMER v10; // rbx
  int Blink; // r14d
  unsigned int v12; // edx
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0LL;
  WfpAcquireFastWriteLock(a4, &v14);
  v10 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  WfpReleaseFastWriteLock(a4, &v14);
  if ( Blink == 1 && (v9 = WfpStopTimer(a4, v10)) != 0 )
  {
    WfpReportError(v9, "WfpStartTimer");
  }
  else
  {
    *(_QWORD *)&v10[2].Header.Lock = a1;
    v10[2].Header.WaitListHead.Flink = a3;
    v10[2].DueTime.QuadPart = (ULONGLONG)a4;
    v10[2].TimerListEntry.Flink = a4;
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
