/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C0255F08
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0256DE0 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0256E60 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0257AD0 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IdpIsQosDisabled @ 0x1C0255C80 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C02563D4 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(char *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  struct _LOCK_STATE_EX v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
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
