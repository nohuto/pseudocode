/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C0251EC4
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0252D50 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0252DD0 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0253A40 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IdpIsQosDisabled @ 0x1C0251C44 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0252374 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(char *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  struct _LOCK_STATE_EX v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  Flow = 0LL;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    v5 = IdpQosLookupFlow(Buf1);
    if ( v5 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v6 = -*(_QWORD *)(Buf1 + 12);
      if ( !*(_QWORD *)(Buf1 + 12) )
        v6 = -*(_QWORD *)(Buf1 + 20);
      if ( !v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
