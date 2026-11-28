/*
 * XREFs of FlpSerializedResetWolPatternWorker @ 0x1C01AF920
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C009F594 (FlpRemoveWolPattern.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00AAA00 (FlpSerializedAddWolPatternWorker.c)
 */

void __fastcall FlpSerializedResetWolPatternWorker(__int64 a1, __int64 a2)
{
  FlpRemoveWolPattern(a1, *(_QWORD *)(a2 + 40));
  FlpSerializedAddWolPatternWorker(a1, a2);
}
