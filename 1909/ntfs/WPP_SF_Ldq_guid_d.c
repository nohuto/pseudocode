/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C00523E8
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1184b135143b3f57e30daf2de1a59760_Traceguids);
}
