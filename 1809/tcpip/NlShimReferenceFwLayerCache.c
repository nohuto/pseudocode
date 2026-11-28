/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x1C01593C0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
