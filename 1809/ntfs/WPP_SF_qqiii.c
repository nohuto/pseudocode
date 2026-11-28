/*
 * XREFs of WPP_SF_qqiii @ 0x1C0049AEC
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, const ULONGLONG **))pfnWppTraceMessage)(
           a1,
           43LL,
           &Context.EnableKeyWords);
}
