/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C005870C
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C0056F20 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_55f4b4991a9f3c6591fcec4ac8f90551_Traceguids);
}
