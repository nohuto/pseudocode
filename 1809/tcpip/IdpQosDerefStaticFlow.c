/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C02522F0
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C02529E0 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0252DD0 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0252F88 (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0251C44 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C02521CC (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C0252374 (IdpQosLookupFlow.c)
 */

void __fastcall IdpQosDerefStaticFlow(void *Buf1)
{
  __int64 v2; // rax
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
    v2 = IdpQosLookupFlow(Buf1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 204), 0xFFFFFFFF) == 1 )
      IdpQosDeleteFlow(v2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  }
}
