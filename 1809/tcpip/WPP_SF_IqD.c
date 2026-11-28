/*
 * XREFs of WPP_SF_IqD @ 0x1C0173F00
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0173674 (EQoSGetQoSProfileFlowHandle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4817cc10a6b03e3cfb626180dd8ae364_Traceguids);
}
