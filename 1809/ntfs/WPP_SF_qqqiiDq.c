/*
 * XREFs of WPP_SF_qqqiiDq @ 0x1C003E628
 * Callers:
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0c143fd33e4239c76b1662437c27fa4d_Traceguids);
}
