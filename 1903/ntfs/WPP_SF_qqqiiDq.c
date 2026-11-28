/*
 * XREFs of WPP_SF_qqqiiDq @ 0x1C0040700
 * Callers:
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cdfee2bd27cc37fa014c428d478f4d97_Traceguids);
}
