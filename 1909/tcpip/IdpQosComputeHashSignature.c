/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0255C9C
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C02563D4 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00A67A8 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C01765E0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0176794 (WfpInitializeHashContext.c)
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
