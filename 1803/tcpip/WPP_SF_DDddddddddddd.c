/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C0179C9C
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C0179B38 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac39c070950932038bf147333ac88aa1_Traceguids);
}
