/*
 * XREFs of IPSecStartTimerSa @ 0x1C021B630
 * Callers:
 *     IPSecReapSa @ 0x1C021B0A0 (IPSecReapSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C021B480 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C021B4D8 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C021B5D0 (IPSecStartReaperTimerInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpStartTimer @ 0x1C0143BA8 (WfpStartTimer.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPSecStartTimerSa(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        KSPIN_LOCK *a5,
        PKTIMER Timer)
{
  int v10; // edi
  _LIST_ENTRY *v11; // r8
  signed __int32 v12; // ebp
  __int64 started; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0;
  KeAcquireInStackQueuedSpinLock(a5 + 62, &LockHandle);
  v11 = (_LIST_ENTRY *)a5;
  v12 = a1 & a5[63];
  if ( !v12 )
  {
    IPSecRefOffloadParams(a2);
    v11 = (_LIST_ENTRY *)a5;
  }
  started = WfpStartTimer(a3, a4, v11, dword_1C01ED140, Timer);
  if ( !started )
  {
    v10 = 1;
    *((_DWORD *)a5 + 126) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( !v12 && !v10 )
      IPSecDeRefSa(a2, (volatile signed __int32 **)&a5);
    WfpReportErrorIPSec(started, "IPSecStartTimerSa");
  }
  return started;
}
