/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C0130D20
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
