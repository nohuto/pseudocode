/*
 * XREFs of OlmReferenceAfInfo @ 0x1C01032AC
 * Callers:
 *     TcpGetAllGlobalParameters @ 0x1C0088880 (TcpGetAllGlobalParameters.c)
 *     OlmActivateAfInterface @ 0x1C010081C (OlmActivateAfInterface.c)
 *     OlmGetNextInterface @ 0x1C0101488 (OlmGetNextInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C0104400 (OlmWorkQueueRoutine.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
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
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 232LL))(v4);
}
