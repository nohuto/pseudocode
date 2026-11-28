/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C004B1A8
 * Callers:
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsInsertHashEntry @ 0x1C0119158 (NtfsInsertHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5c5623ca02c535b8ddaed01540015c4f_Traceguids);
}
