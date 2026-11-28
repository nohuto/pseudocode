/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1C01408C8
 * Callers:
 *     EQoSCreateQoSFlow @ 0x1C014076C (EQoSCreateQoSFlow.c)
 *     EQoSCreateQoSFlow2 @ 0x1C0140830 (EQoSCreateQoSFlow2.c)
 *     EQoSDeleteQoSFlow @ 0x1C014093C (EQoSDeleteQoSFlow.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0140A68 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C0140B14 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C0140C40 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0140CC4 (EQoSUpdateQoSFlow2.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C0140D40 (EQoSValidateAndReferenceQoSFlow.c)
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
