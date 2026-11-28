/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C019FC1C
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C00B5DB4 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac39c070950932038bf147333ac88aa1_Traceguids);
}
