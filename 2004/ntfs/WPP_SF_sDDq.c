/*
 * XREFs of WPP_SF_sDDq @ 0x1C0057120
 * Callers:
 *     TxfInitializeVolume @ 0x1C01898D8 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bcdd2a676e7132f0c4443f5b4725bacc_Traceguids);
}
