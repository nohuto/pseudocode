/*
 * XREFs of IPsecFwReferenceFlowContext @ 0x1C0199500
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 */

char __fastcall IPsecFwReferenceFlowContext(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 16));
}
