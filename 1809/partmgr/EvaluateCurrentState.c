/*
 * XREFs of EvaluateCurrentState @ 0x1C000AE24
 * Callers:
 *     PmVerifySnapshotData @ 0x1C00227E8 (PmVerifySnapshotData.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C002429C (PmIoctlPassThroughQuerySectorWriteScsi.c)
 * Callees:
 *     EvaluateFeature @ 0x1C000AECC (EvaluateFeature.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(_DWORD **a1)
{
  EvaluateFeature();
  return **a1 != 1;
}
