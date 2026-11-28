/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x1C012D8C0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
