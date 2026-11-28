/*
 * XREFs of IPsecVerifyFwdStateIdleCallback @ 0x1C0228230
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetTickCount @ 0x1C0077A90 (WfpGetTickCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014354C (WfpFreeToNPagedLookAsideList.c)
 *     WfpStartTimer @ 0x1C0143BA8 (WfpStartTimer.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C022714C (IPsecDestroyFwdStateTokenInfo.c)
 */

void __fastcall IPsecVerifyFwdStateIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  unsigned int v5; // r10d
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned int v8; // edx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v9);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 200), 0LL);
  TickCount = WfpGetTickCount();
  v7 = (TickCount - v6) / 0x3E8;
  if ( (unsigned int)v7 >= v5 || (*(_DWORD *)(a2 + 288) & 4) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IPsecVerifyFwdStateIdleCallback,
              v5 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              dword_1C01ED140,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v9);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v9);
  if ( v3 )
  {
    IPsecDeleteFwdStateEntry(a2, 0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 212), 0xFFFFFFFF) == 1 )
    {
      v8 = *(_DWORD *)(a2 + 292);
      v10 = a2;
      IPsecDestroyFwdStateTokenInfo(a2, v8);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v10);
    }
  }
}
