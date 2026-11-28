/*
 * XREFs of WPP_SF_iiiii @ 0x1C0043AAC
 * Callers:
 *     NtfsSetTPMap @ 0x1C01F71DC (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids);
}
