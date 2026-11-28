/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C0057358
 * Callers:
 *     TxfStartRm @ 0x1C0180F50 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bcdd2a676e7132f0c4443f5b4725bacc_Traceguids);
}
