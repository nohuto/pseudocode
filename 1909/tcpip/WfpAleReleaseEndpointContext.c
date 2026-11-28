/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C015D5A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
