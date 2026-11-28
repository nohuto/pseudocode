/*
 * XREFs of WPP_SF_qqqiiiiD @ 0x1C0043D64
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiiiD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e1ebec4569330efff8858a1368d348f_Traceguids);
}
