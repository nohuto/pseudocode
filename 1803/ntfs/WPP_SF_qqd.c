/*
 * XREFs of WPP_SF_qqd @ 0x1C00439E0
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0140FF8 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids);
}
