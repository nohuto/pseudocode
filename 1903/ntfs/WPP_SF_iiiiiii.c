/*
 * XREFs of WPP_SF_iiiiiii @ 0x1C00462A8
 * Callers:
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, TRACEHANDLE *))pfnWppTraceMessage)(a1, 43LL, &Context.Logger);
}
