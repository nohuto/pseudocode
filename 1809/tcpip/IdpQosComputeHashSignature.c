/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0251C60
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0252374 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C0175180 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0175320 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
