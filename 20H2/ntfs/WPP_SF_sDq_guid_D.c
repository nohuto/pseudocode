/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C005D66C
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C005BEC4 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ad8fed221e833322809e4bee1d05c04a_Traceguids);
}
