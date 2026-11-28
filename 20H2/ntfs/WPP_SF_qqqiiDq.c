/*
 * XREFs of WPP_SF_qqqiiDq @ 0x1C00427A4
 * Callers:
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_37cc071c6459309f17f71b4649f8188a_Traceguids);
}
