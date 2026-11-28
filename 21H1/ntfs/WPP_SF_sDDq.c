/*
 * XREFs of WPP_SF_sDDq @ 0x1C0057880
 * Callers:
 *     TxfInitializeVolume @ 0x1C017CDF4 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_46837448c189323077cb3b7364f886eb_Traceguids);
}
