/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0255ACC
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0256224 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014CD10 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014CF3C (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
