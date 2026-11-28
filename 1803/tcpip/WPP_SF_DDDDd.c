/*
 * XREFs of WPP_SF_DDDDd @ 0x1C01A1834
 * Callers:
 *     RssRefreshLinkState @ 0x1C0208588 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_196f39b6a9323483cea9120828c71952_Traceguids);
}
