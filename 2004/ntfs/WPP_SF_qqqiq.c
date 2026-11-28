/*
 * XREFs of WPP_SF_qqqiq @ 0x1C004373C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids);
}
