/*
 * XREFs of WPP_SF_DDxx @ 0x1C0196EC4
 * Callers:
 *     FlStatus @ 0x1C007DBE0 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids);
}
