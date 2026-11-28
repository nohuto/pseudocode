/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C00529A8
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids);
}
