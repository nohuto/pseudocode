/*
 * XREFs of WfpShimCloneNblComplete @ 0x1C0098240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimCloneNblComplete(__int64 a1, __int64 a2, char a3)
{
  LOBYTE(a2) = a3;
  return NetioFreeCloneNetBufferList(a1, a2);
}
