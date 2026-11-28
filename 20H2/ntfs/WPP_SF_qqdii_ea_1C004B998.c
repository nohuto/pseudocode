/*
 * XREFs of WPP_SF_qqdii @ 0x1C004B998
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqdii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids);
}
