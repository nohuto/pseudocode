/*
 * XREFs of IPSecSASPIHashCalculationCallback @ 0x1C024A1B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C0176BF0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0176DA4 (WfpInitializeHashContext.c)
 */

__int64 IPSecSASPIHashCalculationCallback()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 4u, &v2);
  return WfpFinalHash((__int64)&v2);
}
