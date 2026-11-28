/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1C01798F4
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x1C0179764 (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4bbff1fc52803a122219b4119a1a22cf_Traceguids);
}
