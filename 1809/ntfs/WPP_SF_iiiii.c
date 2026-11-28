/*
 * XREFs of WPP_SF_iiiii @ 0x1C003FC9C
 * Callers:
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids);
}
