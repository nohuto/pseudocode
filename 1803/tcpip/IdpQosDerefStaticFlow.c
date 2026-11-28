/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C02310E4
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C0231970 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0231D44 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0231EFC (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0230A44 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C0230FC8 (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C0231200 (IdpQosLookupFlow.c)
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
