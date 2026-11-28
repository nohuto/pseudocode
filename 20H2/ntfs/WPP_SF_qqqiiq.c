/*
 * XREFs of WPP_SF_qqqiiq @ 0x1C0043830
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqiiq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_28119077fd6a3ac2093d937dd25dcf81_Traceguids);
}
