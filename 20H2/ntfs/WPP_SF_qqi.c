/*
 * XREFs of WPP_SF_qqi @ 0x1C004CBE0
 * Callers:
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A3A28 (NtfsGrowMftsAttributeListAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids);
}
