/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C0230A60
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C0231200 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C01437C8 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C01439B8 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
