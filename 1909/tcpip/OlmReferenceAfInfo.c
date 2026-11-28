/*
 * XREFs of OlmReferenceAfInfo @ 0x1C00C57D0
 * Callers:
 *     OlmWorkQueueRoutine @ 0x1C00C5230 (OlmWorkQueueRoutine.c)
 *     OlmActivateAfInterface @ 0x1C00C56AC (OlmActivateAfInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0147530 (OlmGetNextRscInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  __int64 *v1; // r11
  __int64 v2; // r10
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1);
  v2 = *v1;
  v7 = 0LL;
  v5 = 0LL;
  v4 = *(_QWORD *)(v2 + 40);
  v6 = v1[1];
  return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v2 + 48) + 208LL))(&v4);
}
