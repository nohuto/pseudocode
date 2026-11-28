/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C0052C4C
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_49661cd1adf53793461a816bf71983db_Traceguids);
}
