/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C0224F10
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C01437C8 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C01439B8 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
