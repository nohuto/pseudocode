/*
 * XREFs of FlpRemoveWolPattern @ 0x1C009F594
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C009F550 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpCleanupWolPatternEntries @ 0x1C01AE61C (FlpCleanupWolPatternEntries.c)
 *     FlpSerializedResetWolPatternWorker @ 0x1C01AF920 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpRemoveWolPattern(int a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a2 + 16) )
  {
    v4 = *(_DWORD *)(a2 + 168);
    result = FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
    *(_BYTE *)(a2 + 16) = 0;
  }
  return result;
}
