/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1C00AEA0C
 * Callers:
 *     EQoSDereferenceQoSFlow @ 0x1C00AE934 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00AE99C (EQoSReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C01745D0 (EQoSCreateQoSFlow.c)
 *     EQoSCreateQoSFlow2 @ 0x1C01746A8 (EQoSCreateQoSFlow2.c)
 *     EQoSDeleteQoSFlow @ 0x1C0174740 (EQoSDeleteQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0174820 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C01748CC (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C017499C (EQoSUpdateAppMarkingSetting.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0174A1C (EQoSUpdateQoSFlow2.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C0174A98 (EQoSValidateAndReferenceQoSFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE) == 3 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v2 = *(_QWORD *)(a1 + 88);
    v3 = *(void **)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 104), &LockHandle);
    while ( *(_DWORD *)(a1 + 112) )
      ;
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    NmrClientDetachProviderComplete(v3);
  }
}
