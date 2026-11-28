/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C004E634
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids);
}
