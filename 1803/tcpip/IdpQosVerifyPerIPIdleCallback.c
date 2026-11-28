/*
 * XREFs of IdpQosVerifyPerIPIdleCallback @ 0x1C0231420
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetTickCount @ 0x1C0077A90 (WfpGetTickCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpStartTimer @ 0x1C0143BA8 (WfpStartTimer.c)
 *     IdpQosDeleteFlow @ 0x1C0230FC8 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C0231048 (IdpQosDerefFlow.c)
 */

void __fastcall IdpQosVerifyPerIPIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  __int64 v5; // r8
  unsigned int v6; // edx
  unsigned __int64 v7; // r9
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 192), 0LL);
  TickCount = WfpGetTickCount();
  v6 = *(_DWORD *)(a2 + 200);
  v7 = (TickCount - v5) / 0x3E8;
  if ( (unsigned int)v7 >= v6 || (*(_DWORD *)(a2 + 212) & 1) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IdpQosVerifyPerIPIdleCallback,
              v6 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              gIdpTimerManager,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( (*(_DWORD *)(a2 + 212) & 1) == 0 )
      IdpQosDeleteFlow(a2);
    IdpQosDerefFlow(a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
  }
}
