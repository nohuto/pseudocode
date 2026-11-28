/*
 * XREFs of WPP_SF_qqqxxxxD @ 0x1C003B960
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxxxxD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1477779b229b3870c81bf6446f1ae100_Traceguids);
}
