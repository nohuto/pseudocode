/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C005772C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_46837448c189323077cb3b7364f886eb_Traceguids);
}
