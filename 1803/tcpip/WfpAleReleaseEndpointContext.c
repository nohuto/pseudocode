/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C0128C20
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
