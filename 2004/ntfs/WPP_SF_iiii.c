/*
 * XREFs of WPP_SF_iiii @ 0x1C0042474
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_37cc071c6459309f17f71b4649f8188a_Traceguids);
}
