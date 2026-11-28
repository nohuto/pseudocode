/*
 * XREFs of WPP_SF_dqii @ 0x1C015F8A4
 * Callers:
 *     AleProcessPreclassifyReauth @ 0x1C015D8D4 (AleProcessPreclassifyReauth.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0be187d0e35c359c9d477e2e2c47cb31_Traceguids);
}
