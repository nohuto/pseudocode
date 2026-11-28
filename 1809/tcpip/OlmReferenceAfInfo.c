/*
 * XREFs of OlmReferenceAfInfo @ 0x1C00CF484
 * Callers:
 *     OlmActivateAfInterface @ 0x1C00CEFE0 (OlmActivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C00CF110 (OlmWorkQueueRoutine.c)
 *     OlmGetNextRscInterface @ 0x1C0145810 (OlmGetNextRscInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall OlmReferenceAfInfo(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  CarAcquireCacheAwareReference(*(_QWORD *)(*a1 + 16LL), 1);
  v2 = *a1;
  memset(v4, 0, 0x28uLL);
  v4[0] = *(_QWORD *)(v2 + 40);
  v4[3] = a1[1];
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 208LL))(v4);
}
