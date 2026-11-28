/*
 * XREFs of WPP_SF_qqqiq @ 0x1C00417E8
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids);
}
