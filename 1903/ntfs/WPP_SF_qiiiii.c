/*
 * XREFs of WPP_SF_qiiiii @ 0x1C0046340
 * Callers:
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, TRACEHANDLE *))pfnWppTraceMessage)(a1, 43LL, &Context.Logger);
}
