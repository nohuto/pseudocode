/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C0058CCC
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C00574E0 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids);
}
