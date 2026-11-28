/*
 * XREFs of WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01673B4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00920C0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01665FC (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C0166948 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C01696BC (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnSecurityDescriptorTrigger(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rcx
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+70h] [rbp+10h] BYREF
  void *v8; // [rsp+78h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  memset(v6, 0, sizeof(v6));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&Lock, &v7);
  v2 = qword_1C020E8E8;
  qword_1C020E8E8 = 0LL;
  WfpReleaseFastWriteLock(&Lock, &v7);
  if ( v2 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    while ( *(_QWORD *)v2 != v2 )
    {
      v3 = *(_QWORD **)(v2 + 8);
      if ( *v3 != v2 || (v4 = (__int64 *)v3[1], (_QWORD *)*v4 != v3) )
        __fastfail(3u);
      *(_QWORD *)(v2 + 8) = v4;
      *v4 = v2;
      v8 = v3;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 36));
      LODWORD(v6[0]) = 6;
      v6[3] = *(_QWORD *)(v2 + 24);
      WfpDecrementTriggerCountAndQ((__int64)v4, (__int64)v6, 0);
      WfpPoolFree(&v8);
    }
    WfpFreeSecurityDescriptorEntry((void **)v2);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  }
  return 0LL;
}
