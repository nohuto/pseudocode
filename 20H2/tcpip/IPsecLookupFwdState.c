/*
 * XREFs of IPsecLookupFwdState @ 0x1C024C2A0
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0242590 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0243538 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     IPsecGetFwdStateEntry @ 0x1C024C0D0 (IPsecGetFwdStateEntry.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IPsecLookupFwdState(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v3 = FwdStateEntry;
  if ( FwdStateEntry )
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  return v3;
}
