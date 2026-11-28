/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1C017274C
 * Callers:
 *     EQoSCreateQoSFlow @ 0x1C01725F0 (EQoSCreateQoSFlow.c)
 *     EQoSCreateQoSFlow2 @ 0x1C01726B4 (EQoSCreateQoSFlow2.c)
 *     EQoSDeleteQoSFlow @ 0x1C01727D4 (EQoSDeleteQoSFlow.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0172904 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C01729B0 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C0172ADC (EQoSUpdateAppMarkingSetting.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0172B60 (EQoSUpdateQoSFlow2.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C0172BDC (EQoSValidateAndReferenceQoSFlow.c)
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
