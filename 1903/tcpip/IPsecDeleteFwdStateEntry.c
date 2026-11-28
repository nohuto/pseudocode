/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x1C024C148
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024C0C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C024D100 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024D3E0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00D09B4 (WfpStopTimer.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0176AB8 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C0176D84 (WfpHashtableRemove.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecFwdStateLogClosed @ 0x1C024C56C (IPsecFwdStateLogClosed.c)
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( !a2 )
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_1C020BFC0, a1 + 24)
      && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v4 = *(unsigned int *)(a1 + 292);
      v6 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v4);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v6);
    }
    IPsecFwdStateLogClosed(a1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF) == 1 )
    {
      v5 = *(unsigned int *)(a1 + 292);
      v8 = a1;
      IPsecDestroyFwdStateTokenInfo(a1, v5);
      WfpFreeToNPagedLookAsideList(&gIPsecFwdStateLookaside, (PVOID *)&v8);
    }
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v7);
}
