/*
 * XREFs of WPP_SF_iiii @ 0x1C003E478
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0c143fd33e4239c76b1662437c27fa4d_Traceguids);
}
