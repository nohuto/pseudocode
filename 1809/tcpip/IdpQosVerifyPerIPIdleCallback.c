/*
 * XREFs of IdpQosVerifyPerIPIdleCallback @ 0x1C02525A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpStartTimer @ 0x1C00B9614 (WfpStartTimer.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1C00BB5CC (WfpGetTickCount.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     IdpQosDeleteFlow @ 0x1C02521CC (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C025224C (IdpQosDerefFlow.c)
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
              (_LIST_ENTRY *)&gIdpTimerManager,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    return;
  }
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
  if ( v3 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( (*(_DWORD *)(a2 + 212) & 1) == 0 )
      IdpQosDeleteFlow(a2);
    IdpQosDerefFlow(a2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
  }
}
