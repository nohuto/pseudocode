/*
 * XREFs of IPsecLookupFwdState @ 0x1C02487B0
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C023F608 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0240560 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     IPsecGetFwdStateEntry @ 0x1C02485FC (IPsecGetFwdStateEntry.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IPsecLookupFwdState(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v3 = FwdStateEntry;
  if ( FwdStateEntry )
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  return v3;
}
