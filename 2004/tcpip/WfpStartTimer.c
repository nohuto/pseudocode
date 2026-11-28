/*
 * XREFs of WfpStartTimer @ 0x1C014C4D0
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x1C01401D0 (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1C0187BA4 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x1C023D9A0 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024AC00 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024EC38 (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1C02539A0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0254470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpStopTimer @ 0x1C014C628 (WfpStopTimer.c)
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
  if ( Blink == 1 )
  {
    v9 = WfpStopTimer(a4, v10);
    if ( v9 )
      goto LABEL_9;
  }
  *(_QWORD *)&v10[2].Header.Lock = a1;
  v10[2].Header.WaitListHead.Flink = a3;
  v10[2].DueTime.QuadPart = (ULONGLONG)a4;
  v10[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
  if ( Blink != 3 )
  {
    KeInitializeTimer(v10);
    KeInitializeDpc((PRKDPC)&v10[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v10);
  }
  v12 = a2 <= 1 ? 1 : 95 * a2 / 0x64;
  KeSetCoalescableTimer(v10, (LARGE_INTEGER)(-10000LL * (int)(1000 * v12)), 0, 1000 * a2 / 0x14, (PKDPC)&v10[1]);
  LODWORD(v10[2].Header.WaitListHead.Blink) = 1;
  if ( v9 )
LABEL_9:
    WfpReportError(v9, (int)"WfpStartTimer");
  return v9;
}
