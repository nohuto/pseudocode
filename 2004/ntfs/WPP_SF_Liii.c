/*
 * XREFs of WPP_SF_Liii @ 0x1C004A150
 * Callers:
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Liii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_85b497e8869a3c1084c84075099eef64_Traceguids);
}
