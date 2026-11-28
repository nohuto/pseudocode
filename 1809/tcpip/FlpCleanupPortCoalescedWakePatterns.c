/*
 * XREFs of FlpCleanupPortCoalescedWakePatterns @ 0x1C01AE588
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     FlUnbindAdapter @ 0x1C01AE2A0 (FlUnbindAdapter.c)
 *     FlpDisableWakeup @ 0x1C01AEC08 (FlpDisableWakeup.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpCleanupPortCoalescedWakePatterns(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 824) )
  {
    v3 = *(_DWORD *)(a1 + 824);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 824) = 0;
  }
  result = *(unsigned int *)(a1 + 828);
  if ( (_DWORD)result )
  {
    v3 = *(_DWORD *)(a1 + 828);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v3, 4, 0LL);
    *(_DWORD *)(a1 + 828) = 0;
  }
  return result;
}
