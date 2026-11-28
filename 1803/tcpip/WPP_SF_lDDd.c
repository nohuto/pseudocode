/*
 * XREFs of WPP_SF_lDDd @ 0x1C01A1348
 * Callers:
 *     RssUpdateAdapter @ 0x1C02353B8 (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d8517b088a8e3dfed09587bc0807a416_Traceguids);
}
