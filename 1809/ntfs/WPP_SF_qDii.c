/*
 * XREFs of WPP_SF_qDii @ 0x1C0059D58
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids);
}
