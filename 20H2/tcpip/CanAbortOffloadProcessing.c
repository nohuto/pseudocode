/*
 * XREFs of CanAbortOffloadProcessing @ 0x1C0128F58
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0013EE0 (WfpIsOffloadPossibleEx.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0129120 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanAbortOffloadProcessing(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( (!a2 || (*(_BYTE *)(a1 + 3) & 1) != 0) && (*(_BYTE *)(a1 + 3) & 8) != 0 )
    return 0LL;
  return result;
}
