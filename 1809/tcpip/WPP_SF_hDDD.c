/*
 * XREFs of WPP_SF_hDDD @ 0x1C014FCF8
 * Callers:
 *     RawCreateEndpoint @ 0x1C00B12DC (RawCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3eda503150443991da55f0a647396bc8_Traceguids);
}
