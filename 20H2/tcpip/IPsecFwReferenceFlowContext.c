/*
 * XREFs of IPsecFwReferenceFlowContext @ 0x1C017F6D0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

char __fastcall IPsecFwReferenceFlowContext(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 16));
}
