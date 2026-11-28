/*
 * XREFs of WPP_SF_qqqiq @ 0x1C0043E9C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e1ebec4569330efff8858a1368d348f_Traceguids);
}
