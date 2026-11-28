/*
 * XREFs of WPP_SF_iiiiiii @ 0x1C00475E8
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4741f3e3824030ef9435a17f7045c979_Traceguids);
}
