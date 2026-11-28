/*
 * XREFs of WPP_SF_dqii @ 0x1C0131F70
 * Callers:
 *     AleProcessPreclassifyReauth @ 0x1C012FF54 (AleProcessPreclassifyReauth.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dqii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_64ebdbeb42343726c2f6a4ce0c10f009_Traceguids);
}
