/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C0052D30
 * Callers:
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids);
}
