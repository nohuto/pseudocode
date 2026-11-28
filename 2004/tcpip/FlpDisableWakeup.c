/*
 * XREFs of FlpDisableWakeup @ 0x1C019F85C
 * Callers:
 *     FlSetInterface @ 0x1C0093290 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00837D4 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1C0091F5C (FlpNdisRequest.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C019ED2C (FlpCleanupPortCoalescedWakePatterns.c)
 */

__int64 __fastcall FlpDisableWakeup(__int64 a1)
{
  int v1; // eax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 && *(_DWORD *)(a1 + 820) )
    {
      v4 = *(_DWORD *)(a1 + 820);
      FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 820) = 0;
    }
    FlpCleanupPortCoalescedWakePatterns(a1);
    if ( *(_DWORD *)(a1 + 832) )
    {
      v4 = *(_DWORD *)(a1 + 832);
      FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
      *(_DWORD *)(a1 + 832) = 0;
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
