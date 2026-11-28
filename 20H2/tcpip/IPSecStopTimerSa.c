/*
 * XREFs of IPSecStopTimerSa @ 0x1C023FAB0
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023E478 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023E5C4 (IPSecDeleteOutboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C023EAD0 (IPSecExpireInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C023F848 (IPSecStartLifeTimeTimerSa.c)
 * Callees:
 *     WfpStopTimer @ 0x1C014D238 (WfpStopTimer.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 */

char __fastcall IPSecStopTimerSa(int a1, unsigned int a2, KSPIN_LOCK **a3, __int64 a4)
{
  char v7; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  KeAcquireInStackQueuedSpinLock(v10 + 62, &LockHandle);
  if ( (a1 & (_DWORD)v10[63]) != 0 && !WfpStopTimer(dword_1C020C140, a4) )
  {
    v7 = 1;
    *((_DWORD *)v10 + 126) &= ~a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    IPSecDeRefSa(a2, (volatile signed __int32 **)&v10);
  return v7;
}
