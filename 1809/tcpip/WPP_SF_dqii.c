/*
 * XREFs of WPP_SF_dqii @ 0x1C015DBE0
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1e8cf132ccac3702928d9c7235d763ff_Traceguids);
}
