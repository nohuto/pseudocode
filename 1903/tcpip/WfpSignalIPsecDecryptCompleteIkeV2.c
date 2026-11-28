/*
 * XREFs of WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C0158360
 * Callers:
 *     <none>
 * Callees:
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C0158384 (WfpSignalIPsecDecryptCompleteInternal.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteIkeV2(int a1, int a2, __int64 a3)
{
  return WfpSignalIPsecDecryptCompleteInternal(a1, 0, 0, a2, a3);
}
