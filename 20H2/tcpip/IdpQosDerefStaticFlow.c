/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C02560CC
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C02569E0 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0256DE4 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0256F98 (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0255AB0 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C0255FE4 (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C0256224 (IdpQosLookupFlow.c)
 */

void __fastcall IdpQosDerefStaticFlow(void *Buf1)
{
  __int64 v2; // rax
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
    v2 = IdpQosLookupFlow(Buf1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 204), 0xFFFFFFFF) == 1 )
      IdpQosDeleteFlow(v2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  }
}
