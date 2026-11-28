/*
 * XREFs of WPP_SF_qqiil @ 0x1C0049B6C
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiil(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, const ULONGLONG **))pfnWppTraceMessage)(
           a1,
           43LL,
           &Context.EnableKeyWords);
}
