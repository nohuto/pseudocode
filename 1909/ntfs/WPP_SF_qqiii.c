/*
 * XREFs of WPP_SF_qqiii @ 0x1C00496F4
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a2673566b4aa3c0e09c68f084b94a1d1_Traceguids);
}
