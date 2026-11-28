/*
 * XREFs of WPP_SF_qDii @ 0x1C005EB80
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C005E67C (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids);
}
