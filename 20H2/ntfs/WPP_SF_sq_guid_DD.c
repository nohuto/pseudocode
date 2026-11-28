/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C00574E8
 * Callers:
 *     TxfStartRm @ 0x1C0198494 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids);
}
