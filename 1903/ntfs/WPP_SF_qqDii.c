/*
 * XREFs of WPP_SF_qqDii @ 0x1C0042E08
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_192bffb7434436867a13ff71c749ccef_Traceguids);
}
