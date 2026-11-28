/*
 * XREFs of IPsecLookupFwdState @ 0x1C024A2A0
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0240590 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0241538 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     IPsecGetFwdStateEntry @ 0x1C024A0D0 (IPsecGetFwdStateEntry.c)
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
